/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   position.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 20:36:45 by hdere             #+#    #+#             */
/*   Updated: 2025/11/20 15:38:57 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_higher_closest(t_node *a, int b_index)
{
	t_node	*cur;
	int		pos;
	int		best_pos;
	int		min_val;

	cur = a;
	pos = 0;
	best_pos = 0;
	min_val = INT_MAX;
	while (cur)
	{
		if (cur->index > b_index && cur->index < min_val)
		{
			min_val = cur->index;
			best_pos = pos;
		}
		cur = cur->next;
		pos++;
	}
	if (min_val == INT_MAX)
		return (-1);
	return (best_pos);
}

static int	find_smallest_pos(t_node *a)
{
	t_node	*cur;
	int		pos;
	int		best_pos;
	int		min_val;

	cur = a;
	pos = 0;
	best_pos = 0;
	min_val = INT_MAX;
	while (cur)
	{
		if (cur->index < min_val)
		{
			min_val = cur->index;
			best_pos = pos;
		}
		cur = cur->next;
		pos++;
	}
	return (best_pos);
}

int	get_target_pos(t_node *a, int b_index)
{
	int	pos;

	pos = find_higher_closest(a, b_index);
	if (pos != -1)
		return (pos);
	return (find_smallest_pos(a));
}

int	find_min_pos(t_node *stack)
{
	int	min;
	int	pos;
	int	i;

	min = stack->value;
	pos = 0;
	i = 0;
	while (stack)
	{
		if (stack->value < min)
		{
			min = stack->value;
			pos = i;
		}
		stack = stack->next;
		i++;
	}
	return (pos);
}
