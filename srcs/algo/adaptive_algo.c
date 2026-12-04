/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_algo.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viroy <viroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:36:37 by viroy             #+#    #+#             */
/*   Updated: 2026/12/01 13:07:26 by viroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void	adaptive_algo(t_all *all)
{
	if (all->disorder_value < 0.2)
	{
		simple_algo(all);
		all->strat = "O(n2)";
	}
	else if (all->disorder_value >= 0.2 && all->disorder_value < 0.5)
	{
		medium_algo(all);
		all->strat = "O(n√n)";
	}
	else if (all->disorder_value >= 0.5)
	{
		all->strat = "O(n log n)";
		complex_algo(all);
	}
}
