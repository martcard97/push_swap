*Este proyecto ha sido creado como parte del currículo de 42 por mande-la, martcard.*

# push_swap

## Descripción

**push_swap** es un proyecto de algoritmia del currículo de 42. El objetivo es ordenar una lista de enteros guardada en un stack (`a`) usando únicamente un segundo stack auxiliar (`b`) y un conjunto limitado de instrucciones, intentando emplear el menor número posible de ellas.

El programa `push_swap` recibe la lista de enteros por argumentos y escribe por la salida estándar, una por línea, las instrucciones que ordenan el stack `a` de forma ascendente (con el número más pequeño en la cima).

Instrucciones disponibles: `sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`.

El proyecto incluye:

- **Cuatro estrategias de ordenación**, seleccionables por flag: simple, media, compleja y adaptativa.
- **Índice de desorden**, un valor entre 0 y 1 que mide qué tan lejos está el stack de estar ordenado, calculado antes de realizar ningún movimiento.
- **Modo benchmark** (`--bench`), que muestra por `stderr` métricas de la ejecución.
- **Bonus: `checker`**, un programa que ejecuta una lista de instrucciones sobre un stack y comprueba si queda ordenado.

### Contribuciones

| Persona | Contribución |
|---|---|
| **martcard** | Parseo de argumentos y validación de errores. Algoritmo Turk (estrategia simple). |
| **mande-la** | Movimientos del stack. Resto de algoritmos (casos base de 2 a 5 elementos, chunk y radix). |

El modo benchmark, el cálculo del índice de desorden, el selector de estrategias y el checker del bonus se trabajaron entre las dos personas.

## Instrucciones

### Compilación

```
make          # compila push_swap
make bonus    # compila checker
make clean    # elimina los objetos
make fclean   # elimina objetos y binarios
make re       # recompila todo desde cero
```

### Uso

```
./push_swap [selector] [--bench] <lista de enteros>
```

Selectores de estrategia (opcionales):

| Flag | Estrategia | Complejidad declarada |
|---|---|---|
| `--simple` | Turk (inserción) | O(n²) |
| `--medium` | Chunks | O(n√n) |
| `--complex` | Radix (LSD) | O(n log n) |
| `--adaptive` | Elige según el índice de desorden (por defecto) | depende del régimen |

Ejemplos:

```
./push_swap 2 1 3 6 5 8
./push_swap --complex 4 67 3 87 23
./push_swap --bench --simple 5 4 3 2 1 2>/dev/null
```

Los números también se pueden pasar como un único argumento entre comillas. Si no se pasan números, el programa no muestra nada. Ante cualquier error (argumento que no es un entero, fuera del rango de `int` o duplicado) escribe `Error` por la salida de error estándar.

### Modo benchmark

Con `--bench` se escribe por **stderr** (las instrucciones siguen yendo por stdout):

```
[bench] disorder: 42.93%
[bench] strategy: Adaptive (Chunk) / O(n sqrt(n))
[bench] total_ops: 575
[bench] sa: 0 sb: 0 ss: 0 pa: 100 pb: 100
[bench] ra: 108 rb: 140 rr: 0 rra: 0 rrb: 127 rrr: 0
```

Para ver solo las métricas: `./push_swap --bench $ARG 2>&1 >/dev/null`

### Checker (bonus)

```
./push_swap $ARG | ./checker $ARG
```

Lee las instrucciones por la entrada estándar, las ejecuta y muestra `OK` si `a` queda ordenado y `b` vacío, o `KO` en cualquier otro caso. Muestra `Error` por stderr si hay argumentos inválidos, duplicados, una instrucción inexistente o una línea vacía.

## Estrategias y justificación

### Índice de desorden

Se calcula antes de mover nada: es la proporción de pares `(i, j)` con `i < j` y `a[i] > a[j]` sobre el total de pares. Vale 0 si el stack está ordenado y 1 si está completamente invertido. Para el cálculo se usan los índices normalizados (posición del número en el orden final), que equivalen a comparar los valores.

### Casos base (2 a 5 elementos)

Para stacks muy pequeños se usan algoritmos fijos (`sa`, ordenación de 3, 4 y 5 elementos extrayendo el mínimo), que gastan muy pocas operaciones. Se aplican con cualquier selector, ya que el coste de las estrategias generales no compensa con tan pocos elementos. Para más de 5 elementos se aplica el selector elegido.

### Simple: Turk (O(n²))

Es una adaptación del orden por inserción. Se pasan elementos de `a` a `b` hasta dejar tres en `a`. En cada paso se calcula, para cada elemento de `a`, su posición objetivo en `b` y el coste de colocarlo (rotaciones en cada stack, aprovechando `rr` y `rrr` cuando los dos giran en el mismo sentido), y se mueve el de menor coste. Se ordenan los tres restantes y se devuelve todo a `a` insertando cada elemento en su posición correcta.

- **Tiempo**: O(n²) en el modelo de operaciones de push_swap, ya que cada inserción puede costar O(n) rotaciones.
- **Espacio**: O(n) (los nodos de ambos stacks).

### Media: chunks (O(n√n))

Se divide el rango de valores en tramos (*chunks*) y se envían a `b` los elementos de `a` que caen dentro de la ventana actual, que se va desplazando. Los elementos más pequeños de cada ventana se rotan al fondo de `b`, de modo que `b` queda aproximadamente ordenado. Después se devuelve a `a` extrayendo siempre el máximo de `b`, rotando por el lado más corto.

El tamaño del rango es un parámetro ajustado empíricamente (15 para hasta 100 elementos y 30 para tamaños mayores), elegido a partir de mediciones para minimizar las operaciones.

- **Tiempo**: O(n√n) con el número de tramos del orden de √n.
- **Espacio**: O(n).

### Compleja: radix LSD (O(n log n))

Se usa un radix sort por bits sobre los índices normalizados. En cada pasada, para cada bit (del menos al más significativo), los elementos con ese bit a 0 se envían a `b` y los de bit 1 se rotan en `a`; después se devuelve todo `b` a `a`. Se necesitan ⌈log₂ n⌉ pasadas y cada una cuesta O(n) operaciones.

- **Tiempo**: O(n log n).
- **Espacio**: O(n).
- Su coste es prácticamente fijo para un tamaño dado, independientemente del orden inicial (por ejemplo, 6784 operaciones con 500 números).

### Adaptativa

Selecciona la estrategia interna según el índice de desorden calculado al inicio:

| Régimen | Índice de desorden | Método | Cota exigida |
|---|---|---|---|
| Bajo | `< 0,2` | Turk | O(n) |
| Medio | `0,2 ≤ d < 0,5` | Chunks | O(n√n) |
| Alto | `≥ 0,5` | Radix | O(n log n) |

**Justificación de los umbrales.** Los valores 0,2 y 0,5 son los que fija el enunciado. Con desorden alto la entrada es cercana a una permutación aleatoria (una lista aleatoria ronda el 50 %), y ahí conviene un método cuyo coste no dependa del orden inicial: radix. Con desorden medio, los chunks rinden mejor que radix (alrededor de 575 operaciones con 100 números y 42,93 % de desorden, y unas 5000 con 500 números). Con desorden bajo se busca un método que aproveche que casi todo está en su sitio.

**Limitación conocida en el régimen bajo.** El enunciado pide O(n) para desorden menor que 0,2. Nuestro método para ese régimen, Turk, es una inserción con cálculo de costes y su cota teórica en el modelo de push_swap es O(n²), no O(n). Con desorden bajo hay pocos pares invertidos, por lo que en la práctica se mueve poca cantidad de elementos y el coste real es reducido, pero no podemos garantizar una cota lineal estricta para cualquier entrada de ese rango (hasta un 20 % de pares invertidos sigue siendo del orden de n² inversiones). Lo dejamos documentado de forma explícita en lugar de declarar una complejidad que no demostramos.

## Rendimiento

Mediciones realizadas con listas aleatorias:

| Tamaño | Caso | Operaciones | Valoración del subject |
|---|---|---|---|
| 100 | Desorden 42,93 % (chunks) | 575 | Excelente (< 700) |
| 100 | Desorden 50,42 % (radix) | 1084 | Bueno (< 1500) |
| 500 | Radix | 6784 | Bueno (< 8000) |
| 500 | Chunks | ≈ 5000 | Excelente (< 5500) |

Los resultados cambian de una ejecución a otra porque la entrada es aleatoria. El cálculo de los costes y el recuento de operaciones se pueden comprobar con `--bench`.

## Gestión de memoria y errores

- Toda la memoria reservada se libera, también en los caminos de error.
- Los stacks son listas doblemente enlazadas circulares.
- No se usan variables globales: los contadores de operaciones viajan en una estructura que se pasa por puntero a cada movimiento.

## Recursos

- [Push Swap: Turk Algorithm explained in 6 steps](https://pure-forest.medium.com/push-swap-turk-algorithm-explained-in-6-steps-4c6650a458c0): explicación del algoritmo Turk.
- [42 Cursus Guide: push_swap](https://42-cursus.gitbook.io/guide/2-rank-02/push_swap): guía general del proyecto.
- [Push Swap: an easy and efficient algorithm to sort numbers](https://medium.com/@julien-ctx/push-swap-an-easy-and-efficient-algorithm-to-sort-numbers-4b7049c2639a): artículo sobre un algoritmo de ordenación para push_swap.

### Uso de la IA

Hemos utilizado herramientas de IA para resolver dudas puntuales sobre el proyecto y para ayudarnos a redactar este README. La IA no nos ha proporcionado código del proyecto: toda la implementación ha sido escrita y es comprendida por las personas del grupo.