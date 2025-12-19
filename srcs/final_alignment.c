/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   final_alignment.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 20:30:46 by hdere             #+#    #+#             */
/*   Updated: 2025/11/20 15:35:39 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_up(t_node **a, int pos)
{
	while (pos-- > 0)
	{
		ra(a);
		write(1, "ra\n", 3);
	}
}

static void	rotate_down(t_node **a, int steps)
{
	while (steps-- > 0)
	{
		rra(a);
		write(1, "rra\n", 4);
	}
}

void	final_alignment(t_node **a)
{
	int	min_index;
	int	pos;
	int	size;
	int	steps;

	min_index = find_min_index(*a);
	pos = get_index_position(*a, min_index);
	size = stack_len(*a);
	if (pos <= 0)
		return ;
	if (pos <= size / 2)
		rotate_up(a, pos);
	else
	{
		steps = size - pos;
		rotate_down(a, steps);
	}
}
