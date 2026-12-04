/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viroy <viroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:25:28 by viroy             #+#    #+#             */
/*   Updated: 2026/12/01 12:43:14 by viroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void	ft_bzero(void *s, size_t n)
{
	char	*str;
	size_t	i;

	str = (char *)s;
	i = 0;
	while (i < n)
	{
		str[i] = 0;
		i++;
	}
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*newstr;
	char	*ptrzero;
	size_t	n;

	if (nmemb != 0 && (__SIZE_MAX__ / nmemb) < size)
		return (NULL);
	if ((nmemb * size) <= 0)
	{
		ptrzero = malloc(1);
		if (!ptrzero)
			return (NULL);
		ft_bzero(ptrzero, 1);
		return (ptrzero);
	}
	n = nmemb * size;
	newstr = malloc(nmemb * size);
	if (!newstr)
		return (NULL);
	ft_bzero(newstr, n);
	return (newstr);
}
