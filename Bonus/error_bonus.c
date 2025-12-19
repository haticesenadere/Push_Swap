/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 14:33:12 by hdere             #+#    #+#             */
/*   Updated: 2025/11/19 14:26:54 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	exit_error(t_node **stack, char **split)
{
	if (stack && *stack)
		free_stack(stack);
	if (split)
		free_split(split);
	write(2, "Error\n", 6);
	exit(1);
}
