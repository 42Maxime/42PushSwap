/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus_main.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:30:14 by mafouche          #+#    #+#             */
/*   Updated: 2026/12/02 14:23:04 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_all	all;

	all.argc_copy = argc;
	all.argv_copy = argv;
	all.bench = 0;
	if (error_management(&all) < 0)
	{
		write(2, "Error\n", 6);
		return (0);
	}
	set_all(&all);
	all.bool = 1;
	if (get_maxou_line(&all) < 0)
	{
		write(2, "Error\n", 6);
		return (free(all.stack_a), free(all.stack_b), 0);
	}
	compute_disorder(&all);
	if (all.disorder_value == 0 && all.tsb == 0)
		write(1, "OK\n", 3);
	else if (all.disorder_value > 0)
		write(1, "KO\n", 3);
	return (free(all.stack_a), free(all.stack_b), 0);
}
