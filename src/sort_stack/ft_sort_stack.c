/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_stack.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:27:41 by mande-la          #+#    #+#             */
/*   Updated: 2026/12/18 15:37:27 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	sort_small(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	int	size;

	size = stack_size(*stack_a);
	if (size == 2)
		ft_sa(stack_a, data);
	else if (size == 3)
		ft_sort_three(stack_a, data);
	else if (size == 4)
		ft_sort_four(stack_a, stack_b, data);
	else if (size == 5)
		ft_sort_five(stack_a, stack_b, data);
	else
		return (0);
	return (1);
}

static void	run_algo(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	if (data->algo == ALGO_TURK)
		ft_simple_turk(stack_a, stack_b, data);
	else if (data->algo == ALGO_CHUNK)
		ft_chunk_sort(stack_a, stack_b, data);
	else
		ft_radix_sort(stack_a, stack_b, data);
}

static void	choose_algo(int size, t_data *data)
{
	if (data->strategy == STRAT_SIMPLE)
		data->algo = ALGO_TURK;
	else if (data->strategy == STRAT_MEDIUM)
		data->algo = ALGO_CHUNK;
	else if (data->strategy == STRAT_COMPLEX)
		data->algo = ALGO_RADIX;
	else if (data->disorder < 0.2f)
		data->algo = ALGO_TURK;
	else if (data->disorder < 0.5f || size <= 200)
		data->algo = ALGO_CHUNK;
	else
		data->algo = ALGO_RADIX;
}

void	ft_sort_stack(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	if (!stack_a || !*stack_a || is_sorted(*stack_a))
		return ;
	if (sort_small(stack_a, stack_b, data))
		return ;
	choose_algo(stack_size(*stack_a), data);
	run_algo(stack_a, stack_b, data);
}
