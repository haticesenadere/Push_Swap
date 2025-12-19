/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 17:24:29 by hdere             #+#    #+#             */
/*   Updated: 2025/11/19 17:26:17 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	sa(t_node **a)
{
	t_node	*f;
	t_node	*s;

	if (!a || !*a || !(*a)->next)
		return ;
	f = *a;
	s = (*a)->next;
	f->next = s->next;
	s->next = f;
	*a = s;
}

void	sb(t_node **b)
{
	sa(b);
}

void	ss(t_node **a, t_node **b)
{
	sa(a);
	sb(b);
}
