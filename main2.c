/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main2.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viroy <viroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:27:31 by viroy             #+#    #+#             */
/*   Updated: 2026/12/01 12:44:48 by viroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_really_a_flag(t_all *all, char *str)
{
	int	j;

	j = ft_strlen(str);
	if (strncmp(str, "--simple", j) == 0)
		return (0);
	else if (strncmp(str, "--medium", j) == 0)
		return (0);
	else if (strncmp(str, "--complex", j) == 0)
		return (0);
	else if (strncmp(str, "--adaptive", j) == 0)
		return (0);
	else if (strncmp(str, "--bench", j) == 0)
	{
		all->bench = FLAG_BENCH;
		return (0);
	}
	else
		return (-1);
}

int	flags_error(t_all *all)
{
	int	i;

	i = 1;
	all->flag_counter = 0;
	while (i < all->argc_copy)
	{
		if (all->argv_copy[i][0] == '-' && all->argv_copy[i][1] == '-')
		{
			if (is_really_a_flag(all, all->argv_copy[i]) < 0)
				return (-1);
			all->flag_counter += 1;
		}
		i++;
	}
	if (all->flag_counter == 2 && all->bench == 0)
		return (-1);
	if (all->flag_counter > 2)
		return (-1);
	return (0);
}

int	number_error(t_all *all)
{
	int	i;

	i = 1 + all->flag_counter;
	while (i < all->argc_copy)
	{
		if (ft_isdigit(all->argv_copy[i]) == -1)
			return (-1);
		i++;
	}
	return (0);
}

int	nn_error(t_all *all)
{
	int	i;

	i = 1 + all->flag_counter;
	if (i >= all->argc_copy)
		return (-1);
	return (0);
}

int	extra_error(t_all *all)
{
	int	i;

	i = 1 + all->flag_counter;
	while (i < all->argc_copy)
	{
		if ((all->argv_copy[i][0] < '0' || all->argv_copy[i][0] > '9') &&
			(all->argv_copy[i][0] != '-'))
			return (-1);
		if (all->argv_copy[i][0] == '-' &&
			(all->argv_copy[i][1] < '0' || all->argv_copy[i][1] > '9'))
			return (-1);
		i++;
	}
	return (0);
}
