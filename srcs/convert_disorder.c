#include "../include/push_swap.h"

void	convert_disorder(t_all *all)
{
	int		disorder;
	char	*disorder_char;

	disorder = (int)all->disorder_value;
	if (all->disorder_value < 1)
		write (1, "0.01%", 6);
	else if (all->disorder_value > 9999)
		write (1, "99.99%", 7);
	else
		disorder_char = ft_itoa(disorder);
		
}