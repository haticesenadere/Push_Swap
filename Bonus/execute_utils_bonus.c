/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   execute_utils_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 19:10:00 by hdere             #+#    #+#             */
/*   Updated: 2025/11/19 17:43:43 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

/* match: iki string tamamen aynı mı? */
static int	match(const char *cmd, const char *op)
{
	int	i;

	i = 0;
	while (op[i] && cmd[i] == op[i])
		i++;
	return (op[i] == '\0' && cmd[i] == '\0');
}

int	do_swap_ops(char *cmd, t_node **a, t_node **b)
{
	if (match(cmd, "sa"))
		return (sa(a), 1);
	if (match(cmd, "sb"))
		return (sb(b), 1);
	if (match(cmd, "ss"))
		return (ss(a, b), 1);
	return (0);
}

int	do_push_ops(char *cmd, t_node **a, t_node **b)
{
	if (match(cmd, "pa"))
		return (pa(a, b), 1);
	if (match(cmd, "pb"))
		return (pb(a, b), 1);
	return (0);
}

int	do_rotate_ops(char *cmd, t_node **a, t_node **b)
{
	if (match(cmd, "ra"))
		return (ra(a), 1);
	if (match(cmd, "rb"))
		return (rb(b), 1);
	if (match(cmd, "rr"))
		return (rr(a, b), 1);
	return (0);
}

int	do_rev_rotate_ops(char *cmd, t_node **a, t_node **b)
{
	if (match(cmd, "rra"))
		return (rra(a), 1);
	if (match(cmd, "rrb"))
		return (rrb(b), 1);
	if (match(cmd, "rrr"))
		return (rrr(a, b), 1);
	return (0);
}
