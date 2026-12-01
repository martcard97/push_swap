/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/09 19:36:35 by martcard          #+#    #+#             */
/*   Updated: 2026/10/12 14:00:26 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
//new tiene que apuntar al inicio de la lista
//actualizar cabeza de lista para que apunte a new

/*int	main(void)
{
	t_list	**mi_lista = NULL;
	t_list	*nodo1 = ft_lstnew("Primer nodo");

	ft_lstadd_front(&mi_lista, nodo1);
	return (0);
}*/