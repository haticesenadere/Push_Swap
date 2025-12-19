/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 17:04:26 by hdere             #+#    #+#             */
/*   Updated: 2025/11/20 21:55:00 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	exit_with_free(t_node **stack_a, char **args, int split)
{
	if (split)
		exit_error(stack_a, args);
	exit_error(stack_a, NULL);
}

static void	process_number(char *str, t_node **stack_a, char **parts)
{
	long	num;

	num = ft_atol(str);
	if (!num_format_ok(str) || num > INT_MAX || num < INT_MIN)
		exit_error(stack_a, parts);
	add_node_to_stack(stack_a, (int)num);
}

static void	process_split(char **parts, t_node **stack_a)
{
	int	j;

	j = 0;
	while (parts[j])
	{
		process_number(parts[j], stack_a, parts);
		j++;
	}
	if (j == 0)
		exit_error(stack_a, parts);
}

void	analyze_input(int ac, char **av, t_node **stack_a)
{
	char	**parts;
	int		i;

	if (ac == 1)
		return ;
	i = 1;
	while (i < ac)
	{
		if (!av[i][0])
			exit_error(stack_a, NULL);
		parts = ft_split(av[i], ' ');
		if (!parts || !parts[0])
			exit_error(stack_a, parts);
		process_split(parts, stack_a);
		free_split(parts);
		i++;
	}
	check_duplicates(stack_a, NULL, 0);
}

void	safe_stack(t_node **stack_a, char **args, int split)
{
	int		i;
	long	num;

	i = 0;
	while (args[i])
	{
		if (!num_format_ok(args[i]))
			exit_with_free(stack_a, args, split);
		num = ft_atol(args[i]);
		if (num > INT_MAX || num < INT_MIN)
			exit_with_free(stack_a, args, split);
		add_node_to_stack(stack_a, (int)num);
		i++;
	}
	if (i == 0)
		exit_with_free(stack_a, args, split);
	check_duplicates(stack_a, args, split);
}
