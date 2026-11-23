/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parseo_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 18:51:25 by martcard          #+#    #+#             */
/*   Updated: 2026/11/23 19:36:04 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//convierte cadena a num para ver si esta dentro de INT
long	ft_atol(const char *str)
{
	long	res;
	int		sign;
	int		i;

	res = 0;
	sign = 1;
	i = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = (res * 10) + (str[i] - '0');
		if (res * sign > INT_MAX || res * sign < INT_MIN)
			return (LONG_MAX);
		i++;
	}
	return (res * sign);
}

int	check_duplicate(t_stack *stack, int num)
{
	t_stack	*current;
	
	if (!stack)
		return (0);
	if (stack->nbr == num)
		return (1);
	current = stack->next;
	while (current != stack)
	{
		if (current->nbr == num)
			return (1);
		current = current->next;
	}
	return (0);
}