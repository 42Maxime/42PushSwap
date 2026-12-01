# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: viroy <viroy@student.42.fr>                +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/16 11:50:17 by mafouche          #+#    #+#              #
#    Updated: 2026/12/01 12:31:15 by viroy            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= push_swap
BONUS_NAME	= checker

CC			= cc
CFLAGS		= -Wall -Wextra -Werror -Iinclude

COMMON_SRCS	= srcs/adaptive_algo.c \
			  srcs/algo_and_bench.c \
			  srcs/atoi.c \
			  srcs/complex_algo.c \
			  srcs/convert_disorder.c \
			  srcs/disorder.c \
			  srcs/ft_calloc.c \
			  srcs/ft_itoa.c \
			  srcs/ft_memcpy.c \
			  srcs/ft_print_char_string_percent.c \
			  srcs/ft_print_hex_pointer_integer.c \
			  srcs/ft_printf.c \
			  srcs/func_1.c \
			  srcs/func_2.c \
			  srcs/func_3.c \
			  srcs/is_digit.c \
			  srcs/medium_algo_2.c \
			  srcs/medium_algo.c \
			  srcs/set_all.c \
			  srcs/set_all2.c \
			  srcs/simple_algo.c \
			  srcs/strlen.c \
			  srcs/strncmp.c \
			  srcs/write.c \
			  srcs/main2.c \
			  srcs/ft_set_all.c \
			  srcs/error_management.c

MAIN_SRC	= srcs/main.c

BONUS_SRCS	= srcs/checker_bonus_main.c \
			  srcs/get_next_line.c \
			  srcs/get_next_line_utils.c \
			  srcs/error_management_checker.c

COMMON_OBJS	= $(COMMON_SRCS:.c=.o)
MAIN_OBJ	= $(MAIN_SRC:.c=.o)
BONUS_OBJS	= $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(COMMON_OBJS) $(MAIN_OBJ)
	$(CC) $(CFLAGS) $(COMMON_OBJS) $(MAIN_OBJ) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(COMMON_OBJS) $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(COMMON_OBJS) $(BONUS_OBJS) -o $(BONUS_NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(COMMON_OBJS) $(MAIN_OBJ) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re
