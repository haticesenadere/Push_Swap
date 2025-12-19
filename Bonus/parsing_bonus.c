/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 16:24:30 by hdere             #+#    #+#             */
/*   Updated: 2025/11/19 16:30:01 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	exit_with_free(t_node **stack, char **args, int split)
{
	if (stack && *stack)
		free_stack(stack);
	if (split)
		free_split(args);
	write(2, "Error\n", 6);
	exit(1);
}

static void	safe_stack(t_node **stack, char **args, int split)
{
	int		i;
	long	num;

	i = 0;
	while (args[i])
	{
		if (!num_format_ok(args[i]))
			exit_with_free(stack, args, split);
		num = ft_atol(args[i]);
		if (num > INT_MAX || num < INT_MIN)
			exit_with_free(stack, args, split);
		append_node(stack, (int)num);
		i++;
	}
	if (i == 0)
		exit_with_free(stack, args, split);
	check_duplicates(stack, args, split);
}

t_node	*parse_args(int ac, char **av)
{
	char	**args;
	t_node	*a;
	int		split;

	a = NULL;
	split = 0;
	if (ac == 2)
	{
		if (av[1][0] == '\0')
			exit_error(NULL, NULL);
		args = ft_split(av[1], ' ');
		if (!args || !args[0])
			exit_error(NULL, args);
		split = 1;
	}
	else
		args = av + 1;
	safe_stack(&a, args, split);
	if (split)
		free_split(args);
	return (a);
}

t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = -1;
	node->next = NULL;
	return (node);
}

void	append_node(t_node **stack, int value)
{
	t_node	*new;
	t_node	*tmp;

	new = new_node(value);
	if (!new)
		return ;
	if (!*stack)
	{
		*stack = new;
		return ;
	}
	tmp = *stack;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = new;
}
