/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 13:41:06 by hdere             #+#    #+#             */
/*   Updated: 2025/11/19 14:13:48 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	main(int ac, char **av)
{
	t_node	*a;
	t_node	*b;
	char	*cmd;

	if (ac < 2)
		return (0);
	a = parse_args(ac, av);
	b = NULL;
	cmd = get_next_line(0);
	while (cmd)
	{
		execute_command(cmd, &a, &b);
		free(cmd);
		cmd = get_next_line(0);
	}
	if (is_sorted(a) && !b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
