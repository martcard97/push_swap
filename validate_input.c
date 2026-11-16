************************************************************************* */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 18:37:52 by martcard          #+#    #+#             */
/*   Updated: 2026/11/13 20:13:33 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#comprueba si una cadena representa un int válido
#admite + o - seguido solo de numeros
int	check_digit(char *array)
{
	int	i;

	i = 0;
	if (array[i] == '+' || array[i] == '-')
		i++;
	if (array[i] == '\0')
		return (0);
	while (array[i] != '\0')
	{
		if (ft_isdigit(str[i]) == 0)
			return (0);
		i++;
	}
	return (1);
}

#libera toda la memoria de split
#incluyendo cada subcadena y el array principal
void	free_split(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

#separa los argumentos de entrada por espacios, q no estén vacíos
# y que sean el formarto correcto
#
int	validate_args(int argc, char **argv)
{
	char	**split;
	int		i;
	int		j;

	i = 1;
	while (i < argc)
	{
		split = ft_split(argv[i], ' ');
		if (!split || !split[0])
			return (free_split(split), 0);
		j = 0;
		while (split[j])
		{
			if (!check_digit(split[j]))
				return (free_split(split), 0);
			j++;
		}
		free_split(split);
		i++;
	}
	return (1);
}


