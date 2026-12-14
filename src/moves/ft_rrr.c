/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 21:29:59 by mande-la          #+#    #+#             */
/*   Updated: 2026/12/14 17:57:02 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rrr(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	ft_rev_rot(stack_a);
	ft_rev_rot(stack_b);
	data->ops.rrr++;
	write(1, "rrr\n", 4);
}
