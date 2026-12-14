/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pa.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 21:14:00 by mande-la          #+#    #+#             */
/*   Updated: 2026/12/14 17:58:15 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	ft_push(stack_b, stack_a);
	data->ops.pa++;
	write(1, "pa\n", 3);
}
