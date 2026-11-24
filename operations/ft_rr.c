/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 16:37:32 by martcard          #+#    #+#             */
/*   Updated: 2026/11/24 16:38:04 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rr(t_stack **stack_a, t_stack **stack_b)
{
	ft_rot(stack_a);
	ft_rot(stack_b);
	write(1, "rr\n", 3);
}

