/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_target.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 20:31:23 by martcard          #+#    #+#             */
/*   Updated: 2026/11/30 19:21:33 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*find_target_b(t_stack *node, t_stack *stack_b)
{
	t_stack	*current;
	t_stack	*target;
	int		size;
	int		i;

	if (!node || !stack_b)
		return (NULL);
	target = NULL;
	size = stack_size(stack_b);
	current = stack_b;
	i = 0;
	while (i < size)
	{
		if (current->index < node->index
			&& (target == NULL || current->index > target->index))
			target = current;
		current = current->next;
		i++;
	}
	if (target == NULL)
		return (find_max(stack_b));
	return (target);
}

void	set_targets_b(t_stack *stack_a, t_stack *stack_b)
{
	t_stack	*current;
	int		size;
	int		i;

	size = stack_size(stack_a);
	current = stack_a;
	i = 0;
	while (i < size)
	{
		current->target = find_target_b(current, stack_b);
		current = current->next;
		i++;
	}
}

t_stack	*find_target_a(t_stack *node, t_stack *stack_a)
{
	t_stack	*current;
	t_stack	*target;
	int		size;
	int		i;

	if (!node || !stack_a)
		return (NULL);
	target = NULL;
	size = stack_size(stack_a);
	current = stack_a;
	i = 0;
	while (i < size)
	{
		if (current->index > node->index
			&& (target == NULL || current->index < target->index))
			target = current;
		current = current->next;
		i++;
	}
	if (target == NULL)
		return (find_min(stack_a));
	return (target);
}
