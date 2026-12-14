/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 19:59:07 by martcard          #+#    #+#             */
/*   Updated: 2026/12/14 19:59:08 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "push_swap.h"

char	*read_line(void);
int		is_valid_op(char *line);
int		read_ops(t_list **ops);
void	exec_op(char *op, t_stack **a, t_stack **b);
void	exec_all(t_list *ops, t_stack **a, t_stack **b);

#endif