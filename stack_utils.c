/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 20:46:33 by martcard          #+#    #+#             */
/*   Updated: 2026/11/16 20:51:55 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//create_node(int value)
//reserva memoria para malloc, asigna el entero incializado y pone sus punteros 
// next y prev a NULL

//add_back(t_node **stack, t_node *new_node)
//engancha el nodo final de la lista y actualiza los punteros next del nodo 
// anterior y prev del nuevo nodo

//check_duplicate(t_node *stack, int value)
//recorre la lista creada hasta el momento comparando value con cada nodo
// para evitar recorridos

//free_stack(t_node **stack)
//recorre la lista liberando nodo a nodo la memoria reservada