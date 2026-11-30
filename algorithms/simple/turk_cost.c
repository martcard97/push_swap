/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_cost.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:28:28 by martcard          #+#    #+#             */
/*   Updated: 2026/11/30 16:54:05 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	calc_cost(int pos, int size)
{
	if (pos <= size / 2)
		return (pos);
	return (pos - size);
}

void	set_costs(t_stack *stack_a, t_stack *stack_b)
{
	t_stack	*current;
	int		size_a;
	int		size_b;
	int		i;

	size_a = stack_size(stack_a);
	size_b = stack_size(stack_b);
	current = stack_a;
	i = 0;
	while (i < size_a)
	{
		current->cost_a = calc_cost(current->pos, size_a);
		current->cost_b = calc_cost(current->target->pos, size_b);
		current = current->next;
		i++;
	}
}

int	ft_abs(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

int	total_cost(t_stack *node)
{
	int	a;
	int	b;

	a = ft_abs(node->cost_a);
	b = ft_abs(node->cost_b);
	if ((node->cost_a > 0 && node->cost_b > 0)
		|| (node->cost_a < 0 && node->cost_b < 0))
	{
		if (a > b)
			return (a);
		return (b);
	}
	return (a + b);
}

t_stack	*find_cheapest(t_stack *stack_a)
{
	int		size;
	int		best;
	t_stack	*current;
	t_stack	*cheapest;

	if (!stack_a)
		return (NULL);
	size = stack_size(stack_a);
	current = stack_a;
	cheapest = current;
	best = total_cost(cheapest);
	while (size)
	{
		if (total_cost(current) < best)
		{
			cheapest = current;
			best = total_cost(cheapest);
		}
		current = current->next;
		size--;
	}
	return (cheapest);
}
