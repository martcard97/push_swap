/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 21:23:20 by mande-la          #+#    #+#             */
/*   Updated: 2026/12/14 17:57:27 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rr(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	ft_rot(stack_a);
	ft_rot(stack_b);
	data->ops.rr++;
	write(1, "rr\n", 3);
}
