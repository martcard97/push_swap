/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 19:59:53 by martcard          #+#    #+#             */
/*   Updated: 2026/12/14 20:00:23 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static char	*append_char(char *line, char c)
{
	char	*new;
	size_t	len;

	len = ft_strlen(line);
	new = malloc(len + 2);
	if (!new)
	{
		free(line);
		return (NULL);
	}
	ft_memcpy(new, line, len);
	new[len] = c;
	new[len + 1] = '\0';
	free(line);
	return (new);
}

char	*read_line(void)
{
	char	*line;
	char	c;
	int		r;

	line = ft_strdup("");
	if (!line)
		return (NULL);
	r = read(0, &c, 1);
	if (r <= 0)
	{
		free(line);
		return (NULL);
	}
	while (r > 0 && c != '\n')
	{
		line = append_char(line, c);
		if (!line)
			return (NULL);
		r = read(0, &c, 1);
	}
	return (line);
}

static int	same(char *a, char *b)
{
	return (ft_strncmp(a, b, ft_strlen(b) + 1) == 0);
}

int	is_valid_op(char *l)
{
	return (same(l, "sa") || same(l, "sb") || same(l, "ss")
		|| same(l, "pa") || same(l, "pb") || same(l, "ra")
		|| same(l, "rb") || same(l, "rr") || same(l, "rra")
		|| same(l, "rrb") || same(l, "rrr"));
}

int	read_ops(t_list **ops)
{
	char	*line;
	t_list	*node;

	line = read_line();
	while (line)
	{
		node = NULL;
		if (is_valid_op(line))
			node = ft_lstnew(line);
		if (!node)
		{
			free(line);
			return (0);
		}
		ft_lstadd_back(ops, node);
		line = read_line();
	}
	return (1);
}
