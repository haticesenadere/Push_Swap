/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdere <hdere@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 20:52:00 by hdere             #+#    #+#             */
/*   Updated: 2025/11/20 15:44:09 by hdere            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stddef.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				index;
	int				step;
	int				a_cost;
	int				b_cost;
	struct s_node	*next;
}	t_node;

/* error.c */
void	free_stack(t_node **stack);
void	free_split(char **split);
void	exit_error(t_node **stack, char **split);

/* parsing.c */
void	analyze_input(int ac, char **av, t_node **stack_a);
void	safe_stack(t_node **stack_a, char **args, int split);
int		num_format_ok(char *s);

/* indexing.c */
void	assign_index(t_node *stack);

/* position.c */
int		get_target_pos(t_node *a, int b_index);

/* sort_algorithm.c */
void	execute_algorithm(t_node **a, t_node **b);

/* small_sort.c */
int		is_sorted(t_node *stack);
void	sort_three(t_node **a);
void	sort_five(t_node **a, t_node **b);
int		find_min_pos(t_node *stack);

/* push_a_b.c */
void	push_by_chunks(t_node **a, t_node **b);

/* cost_analysis.c */
void	compute_costs(t_node *a, t_node *b);

/* push_backs.c */
void	apply_cheapest_move(t_node **a, t_node **b);
void	dual_rotate(t_node **a, t_node **b, int *a_cost, int *b_cost);

/* final_alignment.c */
void	final_alignment(t_node **a);

/* stack_utils.c */
int		stack_len(t_node *stack);
void	add_node_to_stack(t_node **stack, int value);
void	check_duplicates(t_node **stack_a, char **args, int split);
int		find_min_index(t_node *stack);
int		get_index_position(t_node *stack, int index);

/* libft_utils.c */
char	**ft_split(char const *s, char c);
long	ft_atol(const char *str);

/* operations.c */
void	sa(t_node **a);
void	sb(t_node **b);
void	ss(t_node **a, t_node **b);
void	pa(t_node **a, t_node **b);
void	pb(t_node **a, t_node **b);
void	ra(t_node **a);
void	rb(t_node **b);
void	rr(t_node **a, t_node **b);
void	rra(t_node **a);
void	rrb(t_node **b);
void	rrr(t_node **a, t_node **b);

#endif
