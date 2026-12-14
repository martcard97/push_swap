/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ss.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 21:11:41 by mande-la          #+#    #+#             */
/*   Updated: 2026/12/14 17:56:38 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_ss(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	ft_swap(stack_a);
	ft_swap(stack_b);
	data->ops.ss++;
	write(1, "ss\n", 3);
}
