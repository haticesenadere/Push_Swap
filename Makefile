# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hdere <hdere@student.42.fr>                +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/20 19:13:02 by hdere             #+#    #+#              #
#    Updated: 2025/11/20 19:45:09 by hdere            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
BONUS = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I includes/

SRC =  srcs/main.c \
       srcs/parsing.c \
       srcs/indexing.c \
       srcs/cost_analysis.c \
       srcs/final_alignment.c \
       srcs/sort_algorithm.c \
       srcs/stack_utils.c \
       srcs/operations.c \
       srcs/small_sort.c \
       srcs/error.c \
       srcs/num_utils.c \
       srcs/position.c \
       srcs/push_a_b.c \
       srcs/push_backs.c \
       srcs/operations_rotate.c \
       srcs/operations_reverse_rotate.c \
       libft_utils.c

OBJS = $(SRC:.c=.o)

SRC_BONUS = Bonus/checker_bonus.c \
            Bonus/execute_bonus.c \
            Bonus/parsing_bonus.c \
            Bonus/utils_bonus.c \
            Bonus/error_bonus.c \
            Bonus/execute_utils_bonus.c \
            Bonus/num_utils_bonus.c \
            Bonus/ft_split_bonus.c \
            Bonus/swap_bonus.c \
            Bonus/push_bonus.c \
            Bonus/rotate_bonus.c \
            Bonus/Get_next_Line/get_next_line.c \
            Bonus/Get_next_Line/get_next_line_utils.c

OBJS_BONUS = $(SRC_BONUS:.c=.o)

all: $(NAME)

bonus: $(BONUS)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(INCLUDES) -o $(NAME)

$(BONUS): $(OBJS_BONUS)
	$(CC) $(CFLAGS) $(OBJS_BONUS) -o $(BONUS)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS) $(OBJS_BONUS)

fclean: clean
	@rm -f $(NAME)
	@rm -f $(BONUS)


re: fclean all

.PHONY: all clean fclean re bonus
