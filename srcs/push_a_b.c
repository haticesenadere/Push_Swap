/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_a_b.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 15:35:15 by hdere             #+#    #+#             */
/*   Updated: 2025/11/20 15:35:16 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_pos_in_chunk(t_node *stack, int start, int end)
{
	int	pos;

	pos = 0;
	while (stack)
	{
		if (stack->index >= start && stack->index <= end)
			return (pos);
		pos++;
		stack = stack->next;
	}
	return (-1);
}

static void	rotate_a_until_top(t_node **a, int pos)
{
	int	size;
	int	steps;

	size = stack_len(*a);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
		{
			ra(a);
			write(1, "ra\n", 3);
		}
	}
	else
	{
		steps = size - pos;
		while (steps-- > 0)
		{
			rra(a);
			write(1, "rra\n", 4);
		}
	}
}

static void	handle_b_rotation(t_node **b, int chunk_start, int chunk_size)
{
	int	midpoint;

	midpoint = chunk_start + (chunk_size / 2);
	if ((*b)->index < midpoint && stack_len(*b) > 1)
	{
		rb(b);
		write(1, "rb\n", 3);
	}
}

void	init_chunk_values(int size, int *chunk_size,
			int *chunk_start, int *chunk_end)
{
	int	num_chunks;

	if (size <= 150)
		num_chunks = 5;
	else
		num_chunks = 8;
	*chunk_size = size / num_chunks;
	if (*chunk_size < 1)
		*chunk_size = 1;
	*chunk_start = 0;
	*chunk_end = *chunk_size - 1;
}

void	push_by_chunks(t_node **a, t_node **b)
{
	int	size;
	int	chunk_size;
	int	chunk_start;
	int	chunk_end;
	int	pos;

	size = stack_len(*a);
	init_chunk_values(size, &chunk_size, &chunk_start, &chunk_end);
	while (stack_len(*a) > 0)
	{
		pos = find_pos_in_chunk(*a, chunk_start, chunk_end);
		if (pos == -1)
		{
			chunk_start = chunk_end + 1;
			chunk_end += chunk_size;
			if (chunk_end >= size)
				chunk_end = size - 1;
			continue ;
		}
		rotate_a_until_top(a, pos);
		pb(a, b);
		write(1, "pb\n", 3);
		handle_b_rotation(b, chunk_start, chunk_size);
	}
}
