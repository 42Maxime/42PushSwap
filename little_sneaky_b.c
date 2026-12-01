/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   little_sneaky_b.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:30:59 by viroy             #+#    #+#             */
/*   Updated: 2026/12/01 15:20:53 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	little_nb(t_all *all)
{
	if (all->disorder_value == 1)
	{
		ra(all);
		sa(all);
	}
	if (all->stack_a[0] > all->stack_a[1] && all->stack_a[1] < all->stack_a[2]
		&& (all->stack_a[0] > all->stack_a[2]))
		ra(all);
	if (all->stack_a[0] > all->stack_a[1] && all->stack_a[1] < all->stack_a[2])
		sa(all);
	if (all->stack_a[0] < all->stack_a[1] && all->stack_a[1] > all->stack_a[2]
		&& (all->stack_a[0] > all->stack_a[2]))
		rra(all);
	if (all->stack_a[0] < all->stack_a[1] && all->stack_a[1] > all->stack_a[2])
	{
		sa(all);
		ra(all);
	}
}

void	search_two_min(t_all *all)
{
	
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
		search_two_min(all);
		little_nb(all);
		pa(all);
		pa(all);
		all->strat = "O(n2)";
		return (1);
	}
	return (0);
}