/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 15:40:40 by hdere             #+#    #+#             */
/*   Updated: 2025/11/20 15:42:05 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_three_case1(t_node **a, int x, int y, int z)
{
	if (x > y && y < z && x < z)
	{
		sa(a);
		write(1, "sa\n", 3);
	}
	else if (x > y && y > z)
	{
		sa(a);
		write(1, "sa\n", 3);
		rra(a);
		write(1, "rra\n", 4);
	}
}

static void	sort_three_case2(t_node **a, int x, int y, int z)
{
	if (x > y && y < z && x > z)
	{
		ra(a);
		write(1, "ra\n", 3);
	}
	else if (x < y && y > z && x < z)
	{
		sa(a);
		write(1, "sa\n", 3);
		ra(a);
		write(1, "ra\n", 3);
	}
	else if (x < y && y > z && x > z)
	{
		rra(a);
		write(1, "rra\n", 4);
	}
}

void	sort_three(t_node **a)
{
	int	x;
	int	y;
	int	z;

	x = (*a)->value;
	y = (*a)->next->value;
	z = (*a)->next->next->value;
	sort_three_case1(a, x, y, z);
	sort_three_case2(a, x, y, z);
}

static void	rotate_min_to_top(t_node **a, int pos, int len)
{
	if (pos <= len / 2)
	{
		while (pos-- > 0)
		{
			ra(a);
			write(1, "ra\n", 3);
		}
	}
	else
	{
		while (pos++ < len)
		{
			rra(a);
			write(1, "rra\n", 4);
		}
	}
}

void	sort_five(t_node **a, t_node **b)
{
	int	pos;
	int	len;

	while (stack_len(*a) > 3)
	{
		pos = find_min_pos(*a);
		len = stack_len(*a);
		rotate_min_to_top(a, pos, len);
		pb(a, b);
		write(1, "pb\n", 3);
	}
	sort_three(a);
	while (*b)
	{
		pa(a, b);
		write(1, "pa\n", 3);
	}
}
