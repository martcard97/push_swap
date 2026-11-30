/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_two.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mande-la <mande-la@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 18:12:13 by username          #+#    #+#             */
/*   Updated: 2026/11/23 21:04:29 by mande-la         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_sort_two(t_stack **stack_a)
{
	if (!(*stack_a) || !(*stack_a)->next)
		return ;
	if ((*stack_a)->index > (*stack_a)->next->index)
		ft_sa(stack_a);
}
