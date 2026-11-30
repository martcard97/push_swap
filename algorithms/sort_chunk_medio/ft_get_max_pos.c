/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_max_pos.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mande-la <mande-la@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:23:56 by username          #+#    #+#             */
/*   Updated: 2026/11/24 20:28:25 by mande-la         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_get_max_pos(t_stack *stack)
{
	int	i;
	int	max_index;
	int	max_pos;

	if (!stack)
		return (-1);
	max_pos = 0;
	i = 0;
	max_index = stack->index;
	while (stack)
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
