/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_target.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 20:31:23 by martcard          #+#    #+#             */
/*   Updated: 2026/11/26 21:03:54 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//recibe un nodo de A y la pila de B.
//devuelve el nodo destino de B
t_stack	*find_target_b(t_stack *node, t_stack *stack_b)
{
	t_stack	*current;
	t_stack	*target;
	int		size;
	int		i;

	target = NULL;
	size = stack_size(stack_b);
	current = stack_b;
	i = 0;
	while (i < size)
	{
		if (current->index < node->index
			&& (target == NULL || current->index > target->index))
			target = current;
		current = current->next;
		i++;
	}
	if (target == NULL)
		return (find_max(stack_b));
	return (target);
}