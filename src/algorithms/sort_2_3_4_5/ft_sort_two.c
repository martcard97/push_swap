/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_two.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 18:12:13 by username          #+#    #+#             */
/*   Updated: 2026/12/01 17:53:35 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort_two(t_stack **stack_a)
{
	if (!(*stack_a) || !(*stack_a)->next)
		return ;
	if ((*stack_a)->index > (*stack_a)->next->index)
		ft_sa(stack_a);
}
