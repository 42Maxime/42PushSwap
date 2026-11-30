#include "../include/push_swap.h"

void	convert_disorder(t_all *all)
{
	size_t	len;

	all->disorder = (int)all->disorder_used;
	if (all->disorder_used < 1)
		write (1, "0.01%", 6);
	else if (all->disorder_used > 9999)
		write (1, "99.99%", 7);
	else
		all->disorder_char = ft_itoa(all->disorder);
	len = ft_strlen(all->disorder_char);
	all->dis_one = ft_calloc((len + 3), sizeof(char));
	if (!all->dis_one)
		return ;
	all->dis_one = ft_memcpy(all->dis_one, all->disorder_char, (len));
	free (all->disorder_char);
	all->dis_one[len + 2] = '\0';
	all->dis_one[len + 1] = '%';
	all->dis_one[len] = all->dis_one[len - 1];
	all->dis_one[len - 1] = all->dis_one[len - 2];
	all->dis_one[len - 2] = '.';
	ft_putstr_fd("[bench] disorder:  ", 2);
	ft_putstr_fd(all->dis_one, 2);
	ft_putchar_fd('\n', 2);
	free(all->dis_one);
}
