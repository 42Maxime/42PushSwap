/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 12:17:40 by viroy             #+#    #+#             */
/*   Updated: 2026/12/02 15:14:04 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"
#include "../../include/get_next_line.h"

int	check_validity(char	*line)
{
	if (ft_strncmp(line, "sa\n", 3) == 0)
		return (0);
	else if (ft_strncmp(line, "sb\n", 3) == 0)
		return (0);
	else if (ft_strncmp(line, "ss\n", 3) == 0)
		return (0);
	else if (ft_strncmp(line, "ra\n", 3) == 0)
		return (0);
	else if (ft_strncmp(line, "rb\n", 3) == 0)
		return (0);
	else if (ft_strncmp(line, "rr\n", 3) == 0)
		return (0);
	else if (ft_strncmp(line, "rra\n", 4) == 0)
		return (0);
	else if (ft_strncmp(line, "rrb\n", 4) == 0)
		return (0);
	else if (ft_strncmp(line, "rrr\n", 4) == 0)
		return (0);
	else if (ft_strncmp(line, "pa\n", 3) == 0)
		return (0);
	else if (ft_strncmp(line, "pb\n", 3) == 0)
		return (0);
	else
		return (-1);
}

int	execute_func(char *line, t_all *all)
{
	if (ft_strncmp(line, "sa\n", 3) == 0)
		sa(all);
	else if (ft_strncmp(line, "sb\n", 3) == 0)
		sb(all);
	else if (ft_strncmp(line, "ss\n", 3) == 0)
		ss(all);
	else if (ft_strncmp(line, "ra\n", 3) == 0)
		ra(all);
	else if (ft_strncmp(line, "rb\n", 3) == 0)
		rb(all);
	else if (ft_strncmp(line, "rr\n", 3) == 0)
		rr(all);
	else if (ft_strncmp(line, "rra\n", 4) == 0)
		rra(all);
	else if (ft_strncmp(line, "rrb\n", 4) == 0)
		rrb(all);
	else if (ft_strncmp(line, "rrr\n", 4) == 0)
		rrr(all);
	else if (ft_strncmp(line, "pa\n", 3) == 0)
		pa(all);
	else if (ft_strncmp(line, "pb\n", 3) == 0)
		pb(all);
	else
		return (-1);
	return (0);
}

int	get_maxou_line(t_all *all)
{
	char	*line;

	line = get_next_line(0);
	while (line != NULL)
	{
		if (check_validity(line) == -1 || all->argc_copy <= 1)
		{
			free(line);
			return (-1);
		}
		else
			execute_func(line, all);
		free(line);
		line = get_next_line(0);
	}
	free(line);
	return (0);
}
