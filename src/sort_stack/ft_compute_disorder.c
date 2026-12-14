/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_compute_disorder.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 20:50:28 by mande-la          #+#    #+#             */
/*   Updated: 2026/12/14 16:47:57 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	ft_compute_disorder(t_stack *stack)
{
	int		mistakes;
	int		total_pairs;
	t_stack	*i;
	t_stack	*j;

	if (!stack || stack->next == stack)
		return (0.0);
	mistakes = 0;
	total_pairs = 0;
	i = stack;
	while (i->next != stack)
	{
		j = i->next;
		while (j != stack)
		{
			if (i->index > j->index)
				mistakes++;
			total_pairs++;
			j = j->next;
		}
		i = i->next;
	}
	return ((float) mistakes / total_pairs);
}
