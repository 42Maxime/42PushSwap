# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/16 11:50:17 by mafouche          #+#    #+#              #
#    Updated: 2026/12/01 13:54:50 by mafouche         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= push_swap
BONUS_NAME	= checker

CC			= cc
CFLAGS		= -Wall -Wextra -Werror -Iinclude

COMMON_SRCS	= adaptive_algo.c \
			  algo_and_bench.c \
			  atoi.c \
			  complex_algo.c \
			  convert_disorder.c \
			  disorder.c \
			  ft_calloc.c \
			  ft_itoa.c \
			  ft_memcpy.c \
			  ft_print_char_string_percent.c \
			  ft_print_hex_pointer_integer.c \
			  ft_printf.c \
			  func_1.c \
			  func_2.c \
			  func_3.c \
			  is_digit.c \
			  medium_algo_2.c \
			  medium_algo.c \
			  set_all.c \
			  set_all2.c \
			  simple_algo.c \
			  strlen.c \
			  strncmp.c \
			  write.c \
			  main2.c \
			  ft_set_all.c \
			  error_management.c \
			  little_sneaky_b.c

MAIN_SRC	= main.c

BONUS_SRCS	= checker_bonus_main.c \
			  get_next_line.c \
			  get_next_line_utils.c \
			  error_management_checker.c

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
