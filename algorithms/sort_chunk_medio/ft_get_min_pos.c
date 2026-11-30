/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_min_pos.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mande-la <mande-la@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 17:13:51 by username          #+#    #+#             */
/*   Updated: 2026/11/24 17:40:21 by mande-la         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_get_min_pos(t_stack *stack)
{
	int	i;
	int	min_index;
	int	min_pos;

	if (!stack)
		return (-1);
	min_pos = 0;
	i = 0;
	min_index = stack->index;
	while (stack)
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
