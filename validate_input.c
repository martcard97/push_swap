/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 18:37:52 by martcard          #+#    #+#             */
/*   Updated: 2026/11/13 20:13:33 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	check_digit(array)
{
	int	i;
	int	valid;

	valid = 1;
	i = 0;
	if (array[i] == '+' || array[i] == '-')
		i++;
	while (array[i])
	{
		valid = isdigit(array[i]);
		if (valid == 0)
			return (error);
		i++;
	}
}
