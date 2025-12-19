/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_backs.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 02:20:00 by hdere             #+#    #+#             */
/*   Updated: 2025/11/19 20:55:25 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	dual_rotate(t_node **a, t_node **b, int *ac, int *bc)
{
	while (*ac > 0 && *bc > 0)
	{
		rr(a, b);
		write(1, "rr\n", 3);
		(*ac)--;
		(*bc)--;
	}
	while (*ac < 0 && *bc < 0)
	{
		rrr(a, b);
		write(1, "rrr\n", 4);
		(*ac)++;
		(*bc)++;
	}
}

static t_node	*find_cheapest(t_node *b)
{
	t_node	*min;

	min = b;
	while (b)
	{
		if (b->step < min->step)
			min = b;
		b = b->next;
	}
	return (min);
}

static void	rotate_b_remaining(t_node **b, int *steps)
{
	while (*steps > 0)
	{
		rb(b);
		write(1, "rb\n", 3);
		(*steps)--;
	}
	while (*steps < 0)
	{
		rrb(b);
		write(1, "rrb\n", 4);
		(*steps)++;
	}
}

static void	rotate_a_remaining(t_node **a, int *steps)
{
	while (*steps > 0)
	{
		ra(a);
		write(1, "ra\n", 3);
		(*steps)--;
	}
	while (*steps < 0)
	{
		rra(a);
		write(1, "rra\n", 4);
		(*steps)++;
	}
}

void	apply_cheapest_move(t_node **a, t_node **b)
{
	t_node	*cheapest;
	int		ac;
	int		bc;

	cheapest = find_cheapest(*b);
	ac = cheapest->a_cost;
	bc = cheapest->b_cost;
	dual_rotate(a, b, &ac, &bc);
	rotate_b_remaining(b, &bc);
	rotate_a_remaining(a, &ac);
	pa(a, b);
	write(1, "pa\n", 3);
}
