/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:44:33 by mafouche          #+#    #+#             */
/*   Updated: 2026/11/30 12:19:19 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

int	is_really_a_flag(char *str)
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
		return (0);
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
			if (is_really_a_flag(all->argv_copy[i]) < 0)
				return (-1);
			all->flag_counter += 1;
		}
		i++;
	}
	if (all->flag_counter > 2 && all->bench == 0)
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

int	extra_error(t_all *all)
{
	int	i;

	i = 1 + all->flag_counter;
	while (i < all->argc_copy)
	{
		if ((all->argv_copy[i][0] < '0' || all->argv_copy[i][0] > '9') &&
			(all->argv_copy[i][0] != '-'))
			return (-1);
		if (all->argv_copy[i][0] == '-' && all->argv_copy[i][1] != '-' ||
			(all->argv_copy[i][1] < '0' || all->argv_copy[i][1] > '9'))
			return (-1);
		i++;
	}
	return (0);
}

int	number_error_overflow(t_all *all, char *argv)
{
	if (ft_isdigit(argv) == -1)
		return (-1);
	return (0);
}

int	overflow_error(t_all *all)
{
	int	i;
	int	nbr;
	
	i = 1 + all->flag_counter;
	while (i < all->argc_copy)
	{
		if (number_error_overflow(all, all->argv_copy[i]) == -1)
			i++;
		nbr = ft_atoi(all->argv_copy[i]);
		if (nbr == -1)
			return (-1);
		i++;
	}
	return (0);
}

int	error_management(t_all *all)
{
	if (flags_error(all) < 0)
		return (-1);
	if (number_error(all) < 0)
		return (-1);
	if (overflow_error(all) < 0)
		return (-1);
	if (extra_error(all) < 0)
		return (-1);
	return (0);
}

int	main(int argc, char **argv)
{
	t_all all;

	all.argv_copy = argv;
	if (error_management(&all) < 0)
	{
		write(2, "Error\n", 6);
		return (0);
	}
	set_all(&all, argc);
	call_algo(&all);
	//show_bench(&all);

	return (free(all.stack_a), free(all.stack_b), 0);
}