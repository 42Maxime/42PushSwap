/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:35:05 by viroy             #+#    #+#             */
/*   Updated: 2026/12/01 14:18:03 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include <fcntl.h>
# include <sys/stat.h>
# include "get_next_line.h"
# define MY_INT_MAX 2147483647
# define MY_INT_MIN -2147483648
# define INT_ERROR -300000000000
# define FLAG_SIMPLE 1
# define FLAG_MEDIUM 2
# define FLAG_COMPLEX 4
# define FLAG_ADAPTIVE 8
# define FLAG_BENCH 16

typedef struct s_all
{
	int				n_args;
	int				flag_type;
	int				*stack_a;
	int				*stack_b;
	int				bench;
	int				tsa;
	int				tsb;
	int				fa;
	int				fb;
	int				max;
	int				where;
	int				sens;
	int				nb_chunks;
	int				chunk_size;
	int				chunk_min;
	int				max_bites;
	float			disorder_value;
	float			disorder_used;
	char			**argv_copy;
	int				argc_copy;
	int				bool;
	int				sa_count;
	int				sb_count;
	int				ss_count;
	int				pa_count;
	int				pb_count;
	int				ra_count;
	int				rb_count;
	int				rr_count;
	int				rra_count;
	int				rrb_count;
	int				rrr_count;
	int				count_all_ops;
	char			*strat;
	int				flag_counter;
	int				disorder;
	char			*disorder_char;
	char			*dis_one;
}					t_all;

// MAIN & PARSING
long	ft_atoi(const char *nptr);
int		ft_isdigit(char *str);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
size_t	ft_strlen(const char *s);
int		get_flag(t_all *all);
int		get_n_args(t_all *all);
void	fill_tsa(t_all *all);
int		ft_isdigit(char *str);
void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *s, int fd);
void	ft_putnbr_fd(int n, int fd);
void	adaptive_algo(t_all *all);
int		set_all(t_all *all);
int		ft_print_string(char *s);
int		ft_print_char(int i);
int		ft_print_percent(char c);
char	*ft_itoa(int n);
int		ft_print_integer(int i, int *p);
int		ft_print_unsigned_decimal(unsigned int i, int *p);
int		ft_print_hex(unsigned int n, char *base, char c, int *p);
int		ft_print_pointer(unsigned long n, char *base, int *p, int w);
int		ft_check_nil(unsigned long n, int *p);
int		ft_printf(const char *format, ...);
void	set_all_bench_value(t_all *all);
void	convert_disorder(t_all *all);
void	call_algo(t_all *all);
int		set_all_split(t_all *all);
void	*ft_memcpy(void *dest, const void *src, size_t n);
void	*ft_calloc(size_t nmemb, size_t size);
void	show_bench(t_all *all);
char	*get_next_line(int fd);
int		execute_func(char	*line, t_all *all);
int		flags_error(t_all *all);
int		is_really_a_flag(t_all *all, char *str);
int		nn_error(t_all *all);
int		get_flag(t_all *all);
int		get_n_args(t_all *all);
int		duplicate_error(t_all *all);
int		number_error(t_all *all);
int		extra_error(t_all *all);
int		set_all(t_all *all);
int		error_management(t_all *all);
int		one_arg_error(t_all *all);
int		check_validity(char	*line);
void	get_maxou_line(t_all *all);
int		little_sneaky(t_all *all);
void	little_nb(t_all *all);
void	search_two_min(t_all *all);

// DISORDER
void	compute_disorder(t_all *all);

// FUNCTION
void	pa(t_all *all);
void	pb(t_all *all);
void	sa(t_all *all);
void	sb(t_all *all);
void	ss(t_all *all);
void	ra(t_all *all);
void	rb(t_all *all);
void	rr(t_all *all);
void	rra(t_all *all);
void	rrb(t_all *all);
void	rrr(t_all *all);

// ALGO
void	simple_algo(t_all *all);
void	medium_algo(t_all *all);
void	complex_algo(t_all *all);
void	trop_grand_tavu(t_all *all, int *stack_tmp);
void	send_max_in_sa(t_all *all);
int		find_max(t_all *all, int max);
void	calc_chunk(t_all *all);
void	medium_algo_chunks_based(t_all *all);
void	push_to_a(t_all *all);
int		is_min_real_min(t_all *all, int min);
int		find_min_value(t_all *all);
void	radix(t_all *all);
int		find_max_bites(t_all *all);
int		is_min_in_chunk(t_all *all, int j);

#endif