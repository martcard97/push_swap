/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parseo.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 17:29:49 by martcard          #+#    #+#             */
/*   Updated: 2026/11/18 18:07:55 by martcard         ###   ########.fr       */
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

static int	process_split(char **split)
{
	int	j;

	j = 0;
	while (split[j])
	{
		if (is_valid_num(split[j]) == 0)
		{
			free_split(split);
			return (0);
		}
		j++;
	}
	free_split(split);
	return (1);
}

int	validate_args(int argc, char **argv)
{
	char	**split;
	int		i;
	int		j;

	i = 1;
	while (i < argc)
	{
		split = ft_split(argv[i], ' ');
		if (!split || !split[0])
			return (free_split(split), 0);
		j = 0;
		while (split[j])
		{
			if (!check_digit(split[j]))
				return (free_split(split), 0);
			j++;
		}
		free_split(split);
		i++;
	}
	return (1);
}

t_stack *parse_args(int argc, char **argv)
{
	t_stack	*stack_a;
	char	**split;
	int	i;
	int	j;

	stack_a = NULL;
	i = 1;
	while (i < argc)
	{
		split = ft_split(argv[i], ' ');
		if (!split || !split[0])
			error_exit(&stack_a, split);
		j = 0;
		while (split[j])
		{
			if (!is_valid_num(split[j]))
				error_exit(&stack_a, split);
			if (check_duplicate(stack_a, (int)ft_atol(split[j])))
				error_exit(&stack_a, split);
			add_back(&stack_a, create_node((int)ft_atol(split[j])));
			j++;
		}
		free_split(split);
		i++;
	}
	return (stack_a);
}
