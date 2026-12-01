/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 15:55:35 by martcard          #+#    #+#             */
/*   Updated: 2026/10/14 14:31:41 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static size_t	count_words(char const *s, char c)
{
	size_t	count;
	size_t	i;

	count = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

static size_t	count_chars(char const *s, char c)
{
	size_t	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static void	*free_tab(char **tab)
{
	size_t	k;

	k = 0;
	while (tab[k])
	{
		free(tab[k]);
		k++;
	}
	free(tab);
	return (NULL);
}

int	fill_words(char **tab, char const *s, char c)
{
	size_t	i;
	size_t	len;
	size_t	j;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i] != '\0')
		{
			len = count_chars(&s[i], c);
			tab[j] = ft_substr(s, i, len);
			if (!tab[j])
				return (0);
			j++;
			i = i + len;
		}
	}
	tab[j] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;

	if (!s)
		return (NULL);
	tab = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!tab)
		return (NULL);
	if (!fill_words(tab, s, c))
		return (free_tab(tab));
	return (tab);
}

/*int	main(void)
{
	char	**arr;
	size_t	index;

	arr = ft_split("hola buenas", ' ');
	index = 0;
	while (arr[index])
	{
		printf("%s\n", arr[index]);
		free(arr[index]);
		index++;
	}
	free(arr);
	return (0);
}*/
