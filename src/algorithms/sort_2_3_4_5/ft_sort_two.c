/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_two.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 18:12:13 by username          #+#    #+#             */
/*   Updated: 2026/12/14 16:47:28 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort_two(t_stack **stack_a, t_data *data)
{
	if (!(*stack_a))
		return ;
	if ((*stack_a)->index > (*stack_a)->next->index)
		ft_sa(stack_a, data);
}
