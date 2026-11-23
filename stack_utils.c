/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 20:46:33 by martcard          #+#    #+#             */
/*   Updated: 2026/11/23 20:31:30 by martcard         ###   ########.fr       */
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
	new_node->index = 0;
	new_node->next = NULL;
	new_node->prev = NULL;
	return (new_node);
}

//add_back(t_node **stack, t_node *new_node)
//engancha el nodo final de la lista y actualiza los punteros next del nodo 
// anterior y prev del nuevo nodo
void	add_back(t_stack **stack, t_stack *new_node)
{
	t_stack	*last;

	if (!stack || !new_node)
		return ;
	if (!*stack)
	{
		*stack = new_node;
		return ;
	}
	last = (*stack)->prev;
	last->next = new_node;
	new_node->prev = last;
	new_node->next = *stack;
	(*stack)->prev = new_node;
}
//is_sorted para ver si la lista esta ordenada de menor a mayor
int	is_sorted(t_stack *stack)
{
	t_stack	*current;
	
	if (!stack)
		return (1);
	current = stack;
	while (current->next != stack)
	{
		if (current->nbr > current->next->nbr)
			return (0);
		current = current->next;
	}
	return (1);
}
int	stack_size(t_stack *stack)
{
	t_stack	*current;
	int		size;

	if (!stack)
		return (0);
	size = 1;
	current = stack->next;
	while (current != stack)
	{
		size++;
		current = current->next;
	}
	return (size);
}

void	assign_index(t_stack *stack)
//void por que no devuelve nada, el resultado se guarda en cada nodo
{
	t_stack	*current;
	t_stack	*other;
	int		size;
	int		i;
	int		j;
	
	size = stack_size(stack);
	current = stack;
	i = 0;
	while (i < size) //a quien le calculo el index
	{
		current->index = 0;
		other = stack;
		j = 0;
		while (j < size) //cuenta todos los index 
		{
			if (other->nbr < current->nbr)
				current->index++;
			other = other->next;
			j++;
		}
		current = current->next;
		i++;
	}
}