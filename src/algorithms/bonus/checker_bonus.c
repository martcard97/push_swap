/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 19:51:05 by martcard          #+#    #+#             */
/*   Updated: 2026/12/14 20:01:27 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	check_result(t_stack *a, t_stack *b)
{
	if (is_sorted(a) && !b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
}

static int	fail(t_list **ops, t_stack **a)
{
	ft_lstclear(ops, free);
	free_stack(a);
	write(2, "Error\n", 6);
	return (1);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	t_list	*ops;

	if (argc < 2)
		return (0);
	a = parse_args(argc, argv);
	if (!a)
		return (1);
	b = NULL;
	ops = NULL;
	if (!read_ops(&ops))
		return (fail(&ops, &a));
	exec_all(ops, &a, &b);
	check_result(a, b);
	ft_lstclear(&ops, free);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
