/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/27 19:45:18 by martcard          #+#    #+#             */
/*   Updated: 2026/10/06 18:42:17 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *d, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	ptr = (unsigned char *)d;
	i = 0;
	while (i < n)
	{
		ptr[i] = 0;
		i++;
	}
}
