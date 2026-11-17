/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 20:46:33 by martcard          #+#    #+#             */
/*   Updated: 2026/11/17 21:59:37 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//create_node(int value)
//reserva memoria para malloc, asigna el entero incializado y pone sus punteros 
// next y prev a NULL
t_stack	*create_node(int nbr)
{
	t_stack	*new_node;

	new_node = (t_stack *)malloc(sizeof(t_stack));
	if (!new_node)
		return (NULL);
	new_node->nbr = nbr;
	new_node->next = NULL;
	new_node->prev = NULL;
	return (new_node);
}

//add_back(t_node **stack, t_node *new_node)
//engancha el nodo final de la lista y actualiza los punteros next del nodo 
// anterior y prev del nuevo nodo
t_stack	*add_back(t_stack **stack, t_stack *new_node)
{
	t_stack	*last;

	if (!stack || !new_node)
		return ;
	if (!*stack)
	{
		*stack = new_node;
		return ;
	}
	last = *stack;
	while (last->next != NULL)
		last = last->next;
	last->next = new_node;
	new_node->prev = last;
}
//check_duplicate(t_node *stack, int value)
//recorre la lista creada hasta el momento comparando value con cada nodo
// para evitar recorridos

//free_stack(t_node **stack)
//recorre la lista liberando nodo a nodo la memoria reservada