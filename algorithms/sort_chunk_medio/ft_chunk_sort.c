/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_chunk_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mande-la <mande-la@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:00:00 by username          #+#    #+#             */
/*   Updated: 2026/11/25 11:58:11 by mande-la         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_chunk_sort(t_stack **stack_a, t_stack **stack_b)
{
	int	range;
	int	size;

	size = ft_lstsize(*stack_a);
	if (size <= 100)
		range = 15;
	else
		range = 30;
	ft_push_to_b(stack_a, stack_b, range);
	ft_pull_back_to_a(stack_a, stack_b);
}
