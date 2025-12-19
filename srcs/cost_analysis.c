/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost_analysis.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 20:33:00 by hdere             #+#    #+#             */
/*   Updated: 2025/11/19 20:53:25 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	my_abs(int x)
{
	if (x < 0)
		return (-x);
	return (x);
}

static int	compute_a_cost(int target, int a_size)
{
	if (target <= a_size / 2)
		return (target);
	return (target - a_size);
}

static int	compute_b_cost(int b_pos, int b_size)
{
	if (b_pos <= b_size / 2)
		return (b_pos);
	return (b_pos - b_size);
}

static int	compute_step(int a_cost, int b_cost)
{
	int	a_mag;
	int	b_mag;

	a_mag = my_abs(a_cost);
	b_mag = my_abs(b_cost);
	if ((a_cost > 0 && b_cost > 0) || (a_cost < 0 && b_cost < 0))
	{
		if (a_mag > b_mag)
			return (a_mag);
		return (b_mag);
	}
	return (a_mag + b_mag);
}

void	compute_costs(t_node *a, t_node *b)
{
	t_node	*cur;
	int		a_size;
	int		b_size;
	int		b_pos;
	int		target;

	cur = b;
	a_size = stack_len(a);
	b_size = stack_len(b);
	b_pos = 0;
	while (cur)
	{
		target = get_target_pos(a, cur->index);
		cur->a_cost = compute_a_cost(target, a_size);
		cur->b_cost = compute_b_cost(b_pos, b_size);
		cur->step = compute_step(cur->a_cost, cur->b_cost);
		cur = cur->next;
		b_pos++;
	}
}
