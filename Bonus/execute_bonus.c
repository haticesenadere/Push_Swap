/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   execute_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 14:27:11 by hdere             #+#    #+#             */
/*   Updated: 2025/11/19 17:42:57 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	trim_newline(char *cmd)
{
	int	len;

	len = ft_strlen(cmd);
	if (len > 0 && cmd[len - 1] == '\n')
		cmd[len - 1] = '\0';
}

void	execute_command(char *cmd, t_node **a, t_node **b)
{
	trim_newline(cmd);
	if (cmd[0] == '\0')
		return ;
	if (do_swap_ops(cmd, a, b))
		return ;
	if (do_push_ops(cmd, a, b))
		return ;
	if (do_rotate_ops(cmd, a, b))
		return ;
	if (do_rev_rotate_ops(cmd, a, b))
		return ;
	write(2, "Error\n", 6);
	exit(1);
}
