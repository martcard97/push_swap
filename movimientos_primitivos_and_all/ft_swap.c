/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_swap.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/20 16:33:29 by username         #+#    #+#              */
/*   Updated: 2026/11/20 17:17:25 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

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
	if (first->next->next == first) / *O si ya tienes guardado second = first->next,
		simplemente if (second->next == first)(o if (first->prev == second)) * /
	*stack = second;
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
