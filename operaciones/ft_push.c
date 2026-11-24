/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 16:23:36 by martcard          #+#    #+#             */
/*   Updated: 2026/11/24 16:27:49 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack	*extract_top(t_stack **src)
{
	t_stack	*node_to_push;

	node_to_push = *src;
	if ((*src)->next == *src)
		*src = NULL;
	else
	{
		*src = node_to_push->next;
		(*src)->prev = node_to_push->prev;
		node_to_push->prev->next = *src;
	}
	return (node_to_push);
}

static void	insert_top(t_stack **dst, t_stack *node)
{
	if (*dst == NULL)
	{
		*dst = node;
		node->prev = node;
		node->next = node;
	}
	else
	{
		node->next = *dst;
		node->prev = (*dst)->prev;
		(*dst)->prev->next = node;
		(*dst)->prev = node;
		*dst = node;
	}
}

void	ft_push(t_stack **src, t_stack **dst)
{
	t_stack	*node_to_push;

	if (!src || !*src || !dst)
		return ;
	node_to_push = extract_top(src);
	insert_top(dst, node_to_push);
}
