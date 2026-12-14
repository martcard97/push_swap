/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_max_pos.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:23:56 by mande-la          #+#    #+#             */
/*   Updated: 2026/12/14 17:59:13 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_get_max_pos(t_stack *stack)
{
	int	i;
	int	size;
	int	max_index;
	int	max_pos;

	if (!stack)
		return (-1);
	size = stack_size(stack);
	max_pos = 0;
	i = 0;
	max_index = stack->index;
	while (i < size)
	{
		if (stack->index > max_index)
		{
			max_index = stack->index;
			max_pos = i;
		}
		stack = stack->next;
		i++;
	}
	return (max_pos);
}
