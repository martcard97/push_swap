/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 17:02:22 by martcard          #+#    #+#             */
/*   Updated: 2026/10/08 16:03:09 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t			len;
	unsigned int	i;
	char			*src;

	i = 0;
	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	src = malloc(sizeof(char) * (len + 1));
	if (!src)
		return (NULL);
	while (s[i])
	{
		src[i] = f(i, s[i]);
		i++;
	}
	src[i] = '\0';
	return (src);
}

/*static char	toupper(unsigned int i, char c)
{
	(void)i;
	if (c >= 'a' && c <= 'z')
		c = c - 32;
	return (c);
}

int	main(void)
{
	char	*txt = "hola mundo 42";
	char	*res;

	res = ft_strmapi(txt, toupper);
	if (res)
	{
		printf("Original = %s\n", txt);
		printf("Result = %s\n", res);
		free(res);
	}
	return (0);
}*/
