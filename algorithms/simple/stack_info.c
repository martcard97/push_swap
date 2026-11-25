/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_info.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:04:42 by martcard          #+#    #+#             */
/*   Updated: 2026/11/25 19:40:37 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	update_pos(t_stack *stack)
{
	int		i;
	int		size;
	t_stack	*current;

	if (!stack)
		return ;
	size = stack_size(stack);
	i = 0;
	current = stack;
	while (i < size)
	{
		current->pos = i;
		i++;
		current = current->next;
	}
}
t_stack	*find_max(t_stack *stack)
{
	int		i;
	int		size;
	t_stack	*current;
	t_stack	*max_node;

	if (!stack)
		return (NULL);
	i = 0;
	size = stack_size(stack);
	current = stack;
	max_node = current;
	while (i < size)
	{
		if (current->index > max_node->index)
			max_node = current;
		current = current->next;
		i++;
	}
	return (max_node);
}

t_stack	*find_min(t_stack *stack)
{
	int		i;
	int		size;
	t_stack	*current;
	t_stack	*min_node;

	if (!stack)
		return (NULL);
	i = 0;
	size = stack_size(stack);
	current = stack;
	min_node = current;
	while (i < size)
	{
		if (current->index < min_node->index)
			min_node = current;
		current = current->next;
		i++;
	}
	return (min_node);
}

int	get_position(t_stack *stack, t_stack *target)
{
	int		pos;
	t_stack	*current;

	if (!stack || !target)
		return (-1);
	pos = 0;
	current = stack;
	while (current)
	{
		if (current == target)
			return (pos);
		current = current->next;
		pos = pos + 1;
	}
	return (-1);
}
