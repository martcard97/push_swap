/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 20:52:48 by martcard          #+#    #+#             */
/*   Updated: 2026/12/14 16:58:35 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	read_flag(char *arg, t_data *data)
{
	if (ft_strncmp(arg, "--bench", 8) == 0)
		data->bench = 1;
	else if (ft_strncmp(arg, "--simple", 9) == 0)
		data->strategy = STRAT_SIMPLE;
	else if (ft_strncmp(arg, "--medium", 9) == 0)
		data->strategy = STRAT_MEDIUM;
	else if (ft_strncmp(arg, "--complex", 10) == 0)
		data->strategy = STRAT_COMPLEX;
	else if (ft_strncmp(arg, "--adaptive", 11) == 0)
		data->strategy = STRAT_ADAPTIVE;
	else
		return (0);
	return (1);
}

static int	parse_flags(int argc, char **argv, t_data *data)
{
	int	i;
	int	k;

	i = 1;
	k = 1;
	while (i < argc)
	{
		if (!read_flag(argv[i], data))
			argv[k++] = argv[i];
		i++;
	}
	return (k);
}

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_data	data;

	ft_bzero(&data, sizeof(t_data));
	data.strategy = STRAT_ADAPTIVE;
	argc = parse_flags(argc, argv, &data);
	if (argc < 2)
		return (0);
	stack_a = parse_args(argc, argv);
	if (!stack_a)
		return (1);
	stack_b = NULL;
	assign_index(stack_a);
	data.disorder = ft_compute_disorder(stack_a);
	ft_sort_stack(&stack_a, &stack_b, &data);
	if (data.bench)
		print_bench(&data);
	free_stack(&stack_a);
	free_stack(&stack_b);
	return (0);
}
