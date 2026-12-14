/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrb.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 21:26:41 by username          #+#    #+#             */
/*   Updated: 2026/12/14 16:22:36 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rrb(t_stack **stack_b, t_data *data)
{
	ft_rev_rot(stack_b);
	data->ops.rrb++;
	write(1, "rrb\n", 4);
}
