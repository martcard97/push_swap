/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_min_pos.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 17:13:51 by username          #+#    #+#             */
/*   Updated: 2026/12/14 16:37:59 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_get_min_pos(t_stack *stack)
{
	int	i;
	int	size;
	int	min_index;
	int	min_pos;

	if (!stack)
		return (-1);
	size = stack_size(stack);
	min_pos = 0;
	i = 0;
	min_index = stack->index;
	while (i < size)
	{
		if (stack->index < min_index)
		{
			min_index = stack->index;
			min_pos = i;
		}
		stack = stack->next;
		i++;
	}
	return (min_pos);
}
