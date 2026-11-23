/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 20:52:48 by martcard          #+#    #+#             */
/*   Updated: 2026/11/23 13:42:42 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	
	if (argc < 2)
		return (0);
	stack_a = parse_args(argc, argv);
	stack_b = NULL;
	//assign_index(stack_a);
	//if (!is_sorted(stack_a))
		//sort_stack(&stack_a, &stack_b);
	//free_stack(&stack_a)
	//free stack_b
	return(0);
}
