/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 17:03:40 by martcard          #+#    #+#             */
/*   Updated: 2026/12/14 18:12:09 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	put_op(char *name, int count)
{
	ft_putchar_fd(' ', 2);
	ft_putstr_fd(name, 2);
	ft_putstr_fd(": ", 2);
	ft_putnbr_fd(count, 2);
}

static void	print_disorder(float disorder)
{
	int	value;

	value = (int)(disorder * 10000 + 0.5f);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(value / 100, 2);
	ft_putchar_fd('.', 2);
	ft_putchar_fd('0' + value % 100 / 10, 2);
	ft_putchar_fd('0' + value % 10, 2);
	ft_putstr_fd("%\n", 2);
}

static void	print_strategy(t_data *data)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (data->strategy == STRAT_SIMPLE)
		ft_putstr_fd("Simple / O(n^2)\n", 2);
	else if (data->strategy == STRAT_MEDIUM)
		ft_putstr_fd("Medium / O(n sqrt(n))\n", 2);
	else if (data->strategy == STRAT_COMPLEX)
		ft_putstr_fd("Complex / O(n log n)\n", 2);
	else if (data->algo == ALGO_TURK)
		ft_putstr_fd("Adaptive (Turk) / O(n^2)\n", 2);
	else if (data->algo == ALGO_CHUNK)
		ft_putstr_fd("Adaptive (Chunk) / O(n sqrt(n))\n", 2);
	else if (data->algo == ALGO_RADIX)
		ft_putstr_fd("Adaptive (Radix) / O(n log n)\n", 2);
	else
		ft_putstr_fd("Adaptive / O(1)\n", 2);
}

static int	total_ops(t_ops *ops)
{
	return (ops->sa + ops->sb + ops->ss + ops->pa + ops->pb
		+ ops->ra + ops->rb + ops->rr
		+ ops->rra + ops->rrb + ops->rrr);
}

void	print_bench(t_data *data)
{
	print_disorder(data->disorder);
	print_strategy(data);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(total_ops(&data->ops), 2);
	ft_putstr_fd("\n[bench]", 2);
	put_op("sa", data->ops.sa);
	put_op("sb", data->ops.sb);
	put_op("ss", data->ops.ss);
	put_op("pa", data->ops.pa);
	put_op("pb", data->ops.pb);
	ft_putstr_fd("\n[bench]", 2);
	put_op("ra", data->ops.ra);
	put_op("rb", data->ops.rb);
	put_op("rr", data->ops.rr);
	put_op("rra", data->ops.rra);
	put_op("rrb", data->ops.rrb);
	put_op("rrr", data->ops.rrr);
	ft_putchar_fd('\n', 2);
}
