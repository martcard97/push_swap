/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_push.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/20 13:50:11 by username         #+#    #+#              */
/*   Updated: 2026/11/20 16:14:37 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

void	ft_push(t_stack **src, t_stack **dst)
{
	t_stack	*node_to_push;

	if (!src || !*src || !dst)
		return ;
	node_to_push = *src;
	if ((*src)->next == *src)
		*src = NULL;
	else
	{
		*src = node_to_push->next;
		(*src)->prev = node_to_push->prev;
		node_to_push->prev->next = *src;
	}
	if (*dst == NULL)
	{
		*dst = node_to_push;
		node_to_push->prev = node_to_push;
		node_to_push->next = node_to_push;
	}
	else
	{
		node_to_push->next = *dst;
		node_to_push->prev = (*dst)->prev;
		(*dst)->prev->next = node_to_push;
		(*dst)->prev = node_to_push;
		*dst = node_to_push;
	}
}
