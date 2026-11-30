/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:30:14 by mafouche          #+#    #+#             */
/*   Updated: 2026/11/30 17:36:44 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"
#include "../include/get_next_line.h"

int	check_validity(char	*line)
{
	if (strncmp(line, "sa\n", 3) == 0)
		return (0);
	else if (strncmp(line, "sb\n", 3) == 0)
		return (0);
	else if (strncmp(line, "ss\n", 3) == 0)
		return (0);
	else if (strncmp(line, "ra\n", 3) == 0)
		return (0);
	else if (strncmp(line, "rb\n", 3) == 0)
		return (0);
	else if (strncmp(line, "rr\n", 3) == 0)
		return (0);
	else if (strncmp(line, "rra\n", 3) == 0)
		return (0);
	else if (strncmp(line, "rrb\n", 3) == 0)
		return (0);
	else if (strncmp(line, "rrr\n", 3) == 0)
		return (0);
	else if (strncmp(line, "pa\n", 3) == 0)
		return (0);
	else if (strncmp(line, "pb\n", 3) == 0)
		return (0);
	else
		return (-1);
}

int	execute_func(char *line, t_all *all)
{
	if (strncmp(line, "sa\n", 3) == 0)
		sa(all);
	else if (strncmp(line, "sb\n", 3) == 0)
		sb(all);
	else if (strncmp(line, "ss\n", 3) == 0)
		ss(all);
	else if (strncmp(line, "ra\n", 3) == 0)
		ra(all);
	else if (strncmp(line, "rb\n", 3) == 0)
		rb(all);
	else if (strncmp(line, "rr\n", 3) == 0)
		rr(all);
	else if (strncmp(line, "rra\n", 3) == 0)
		rra(all);
	else if (strncmp(line, "rrb\n", 3) == 0)
		rrb(all);
	else if (strncmp(line, "rrr\n", 3) == 0)
		rrr(all);
	else if (strncmp(line, "pa\n", 3) == 0)
		pa(all);
	else if (strncmp(line, "pb\n", 3) == 0)
		pb(all);
	else
		return (-1);
	return (0);
}

int	main(int argc, char **argv)
{
	int		i;
	t_all	all;
	char	*line;

	all.argc_copy = argc;
	all.argv_copy = argv;
	set_all(&all);
	i = 0;
	all.bool = 1;
	line = get_next_line(0);
	while (line != NULL)
	{
		if (check_validity(line) == -1)
		{
			write(2, "Error\n", 6);
			free(line);
			return (0);
		}
		else
			execute_func(line, &all);
		free(line);
		line = get_next_line(0);
	}
	compute_disorder(&all);
	if (all.disorder_value == 0)
		write(1, "OK\n", 3);
	else if (all.disorder > 0)
		write(1, "KO\n", 3);
	return (0);
}
