/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 21:15:42 by username          #+#    #+#             */
/*   Updated: 2026/12/14 16:21:17 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pb(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	ft_push(stack_a, stack_b);
	data->ops.pb++;
	write(1, "pb\n", 3);
}
