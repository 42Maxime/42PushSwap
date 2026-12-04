/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   little_sneaky_b.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:30:59 by viroy             #+#    #+#             */
/*   Updated: 2026/12/02 14:06:24 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void	little_nb(t_all *all)
{
	if (all->stack_a[all->fa] > all->stack_a[all->fa + 1]
		&& (all->stack_a[all->fa + 1] > all->stack_a[all->fa + 2]))
	{
		ra(all);
		sa(all);
	}
	if (all->stack_a[all->fa] > all->stack_a[all->fa + 1]
		&& (all->stack_a[all->fa + 1] < all->stack_a[all->fa + 2])
		&& (all->stack_a[all->fa] > all->stack_a[all->fa + 2]))
		ra(all);
	if (all->stack_a[all->fa] > all->stack_a[all->fa + 1]
		&& (all->stack_a[all->fa + 1] < all->stack_a[all->fa + 2]))
		sa(all);
	if (all->stack_a[all->fa] < all->stack_a[all->fa + 1]
		&& (all->stack_a[all->fa + 1] > all->stack_a[all->fa + 2])
		&& (all->stack_a[all->fa] > all->stack_a[all->fa + 2]))
		rra(all);
	if (all->stack_a[all->fa] < all->stack_a[all->fa + 1]
		&& (all->stack_a[all->fa + 1] > all->stack_a[all->fa + 2]))
	{
		sa(all);
		ra(all);
	}
}

int	find_min_sneaky(t_all *all)
{
	int	i;
	int	min;

	i = 1;
	min = 0;
	while (i < all->tsa)
	{
		if (all->stack_a[all->fa + i] < all->stack_a[all->fa + min])
			min = i;
		i++;
	}
	return (min);
}

void	push_two_min(t_all *all)
{
	int	i;
	int	x;

	x = 0;
	while (x++ < 2)
	{
		i = find_min_sneaky(all);
		if (i <= all->tsa / 2)
		{
			while (i-- > 0)
				ra(all);
		}
		else if (i > all->tsa / 2)
		{
			while (i++ < all->tsa)
				rra(all);
		}
		pb(all);
	}
}

int	little_sneaky(t_all *all)
{
	if (all->disorder_value == 0)
		return (0);
	if (all->n_args == 3)
	{
		little_nb(all);
		all->strat = "O(n2)";
		return (1);
	}
	else if (all->n_args == 5)
	{
		push_two_min(all);
		little_nb(all);
		pa(all);
		pa(all);
		all->strat = "O(n2)";
		return (1);
	}
	return (0);
}
