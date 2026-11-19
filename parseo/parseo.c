/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parseo.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 17:29:49 by martcard          #+#    #+#             */
/*   Updated: 2026/11/19 17:09:24 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>
#include "push_swap.h"

//sintaxis correcta
int	check_digit(char *array)
{
	int	i;

	i = 0;
	if (array[i] == '+' || array[i] == '-')
		i++;
	if (array[i] == '\0')
		return (0);
	while (array[i] != '\0')
	{
		if (ft_isdigit(array[i]) == 0)
			return (0);
		i++;
	}
	return (1);
}

//int dentro de los limites
static int	is_valid_num(char *str)
{
	long	num;

	if (check_digit(str) == 0)
		return (0);
	num = ft_atol(str);
	if (num > INT_MAX || num < INT_MIN)
		return (0);
	return (1);
}

static void	process_split(t_stack **stack_a, char **split)
{
	t_stack	*node;
	int	num;
	int	j;

	if (!split || !split[0])
		error_exit(stack_a, split);
	j = 0;
	while (split[j])
	{
		if (!is_valid_num(split[j]))
			error_exit(stack_a, split);
		num = (int)ft_atol(split[j]);
		if (check_duplicate(*stack_a, num))
			error_exit(stack_a, split);
		node = create_node(num);
		if (!node)
			error_exit(stack_a, split);
		add_back(stack_a, node);
		j++;
	}
	free_split(split);
}

t_stack *parse_args(int argc, char **argv)
{
	t_stack	*stack_a;
	char	**split;
	int	i;

	stack_a = NULL;
	i = 1;
	while (i < argc)
	{
		split = ft_split(argv[i], ' ');
		process_split(&stack_a, split);
		i++;
	}
	return (stack_a);
}
