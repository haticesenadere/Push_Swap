/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 18:14:00 by hdere             #+#    #+#             */
/*   Updated: 2025/11/20 16:11:11 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

/* Parsing */
t_node	*parse_args(int ac, char **av);
int		num_format_ok(char *s);
long	ft_atol(const char *str);
void	check_duplicates(t_node **a, char **args, int split);
void	exit_error(t_node **stack, char **split);
void	free_stack(t_node **stack);
void	free_split(char **arr);

/* Command execution */
int		do_swap_ops(char *cmd, t_node **a, t_node **b);
int		do_push_ops(char *cmd, t_node **a, t_node **b);
int		do_rotate_ops(char *cmd, t_node **a, t_node **b);
int		do_rev_rotate_ops(char *cmd, t_node **a, t_node **b);
void	execute_command(char *cmd, t_node **a, t_node **b);

/* Utils */
t_node	*new_node(int value);
void	append_node(t_node **stack, int value);
int		is_sorted(t_node *a);

/* Swap ops */
void	sa(t_node **a);
void	sb(t_node **b);
void	ss(t_node **a, t_node **b);

/* Push ops */
void	pa(t_node **a, t_node **b);
void	pb(t_node **a, t_node **b);

/* Rotate ops */
void	ra(t_node **a);
void	rb(t_node **b);
void	rr(t_node **a, t_node **b);

/* Reverse rotate ops */
void	rra(t_node **a);
void	rrb(t_node **b);
void	rrr(t_node **a, t_node **b);

/* Libft utils */
char	*get_next_line(int fd);
char	**ft_split(char const *s, char c);
size_t	ft_strlen(const char *s);

#endif
