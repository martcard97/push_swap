/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exec_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 20:00:54 by martcard          #+#    #+#             */
/*   Updated: 2026/12/14 20:01:15 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	do_swap(char *op, t_stack **a, t_stack **b)
{
	if (op[1] == 'a' || op[1] == 's')
		ft_swap(a);
	if (op[1] == 'b' || op[1] == 's')
		ft_swap(b);
}

static void	do_rot(char *op, t_stack **a, t_stack **b)
{
	if (op[1] == 'a' || op[1] == 'r')
		ft_rot(a);
	if (op[1] == 'b' || op[1] == 'r')
		ft_rot(b);
}

static void	do_rev(char *op, t_stack **a, t_stack **b)
{
	if (op[2] == 'a' || op[2] == 'r')
		ft_rev_rot(a);
	if (op[2] == 'b' || op[2] == 'r')
		ft_rev_rot(b);
}

void	exec_op(char *op, t_stack **a, t_stack **b)
{
	if (op[0] == 's')
		do_swap(op, a, b);
	else if (op[0] == 'p')
	{
		if (op[1] == 'a')
			ft_push(b, a);
		else
			ft_push(a, b);
	}
	else if (ft_strlen(op) == 2)
		do_rot(op, a, b);
	else
		do_rev(op, a, b);
}

void	exec_all(t_list *ops, t_stack **a, t_stack **b)
{
	while (ops)
	{
		exec_op((char *)ops->content, a, b);
		ops = ops->next;
	}
}
