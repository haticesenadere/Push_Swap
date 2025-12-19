/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_algorithm.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 20:44:14 by hdere             #+#    #+#             */
/*   Updated: 2025/11/19 21:08:00 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	handle_small_cases(t_node **a, t_node **b, int len)
{
	if (len == 2)
	{
		sa(a);
		write(1, "sa\n", 3);
		return ;
	}
	else if (len == 3)
		sort_three(a);
	else if (len == 5)
		sort_five(a, b);
}

void	execute_algorithm(t_node **a, t_node **b)
{
	int	len;

	len = stack_len(*a);
	assign_index(*a);
	if (len == 2 || len == 3 || len == 5)
	{
		handle_small_cases(a, b, len);
		return ;
	}
	push_by_chunks(a, b);
	while (*b)
	{
		compute_costs(*a, *b);
		apply_cheapest_move(a, b);
	}
	final_alignment(a);
}
