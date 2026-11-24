/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 16:33:29 by martcard          #+#    #+#             */
/*   Updated: 2026/11/24 16:31:26 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*last;
	t_stack	*third;

	if (!stack || !*stack || (*stack)->next == *stack)
		return ;
	first = *stack;
	second = first->next;
	last = first->prev;
	third = second->next;
	if (first->next->next == first) // O si ya tienes guardado second = first->next, simplemente if (second->next == first)(o if (first->prev == second)) * /
	stack = second;
	else
	{
		last->next = second;
		second->prev = last;
		first->next = third;
		third->prev = first;
		second->next = first;
		first->prev = second;
		*stack = second;
	}
}