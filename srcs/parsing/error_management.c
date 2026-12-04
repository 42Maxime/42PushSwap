/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_management.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 12:16:59 by viroy             #+#    #+#             */
/*   Updated: 2026/12/02 15:03:56 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

int	duplicate_error(t_all *all)
{
	int	i;
	int	j;

	i = 1 + all->flag_counter;
	while (i < all->argc_copy)
	{
		j = 1 + all->flag_counter;
		while (j < all->argc_copy)
		{
			if (j == i)
				j++;
			else if (ft_atoi(all->argv_copy[i]) == ft_atoi(all->argv_copy[j]))
				return (-1);
			j++;
		}
		i++;
	}
	return (0);
}

int	overflow_error(t_all *all)
{
	int			i;
	long long	nbr;

	i = 1 + all->flag_counter;
	while (i < all->argc_copy)
	{
		if (ft_isdigit(all->argv_copy[i]) == -1)
			i++;
		nbr = ft_atoi(all->argv_copy[i]);
		if (nbr == INT_ERROR)
			return (-1);
		i++;
	}
	return (0);
}

int	one_arg_error(t_all *all)
{
	int			i;

	i = 1 + all->flag_counter;
	if (i == all->argc_copy)
		return (-1);
	return (0);
}

int	error_management(t_all *all)
{
	if (flags_error(all) < 0)
		return (-1);
	if (nn_error(all) < 0)
		return (-1);
	if (number_error(all) < 0)
		return (-1);
	if (overflow_error(all) < 0)
		return (-1);
	if (extra_error(all) < 0)
		return (-1);
	if (duplicate_error(all) < 0)
		return (-1);
	return (0);
}
