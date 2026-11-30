/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 14:59:38 by mafouche          #+#    #+#             */
/*   Updated: 2026/11/30 17:36:44 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/get_next_line.h"

char	*ft_strjoin(char *s1, char *s2)
{
	char	*str;
	size_t	i;
	size_t	x;

	i = 0;
	x = 0;
	if (!s1)
		return (NULL);
	i = ft_strlen(s1);
	x = ft_strlen(s2);
	str = malloc(sizeof(char) * (i + x) + 1);
	if (!str)
		return (NULL);
	ft_memcpy(str, s1, i);
	ft_memcpy(&str[i], s2, x);
	str[i + x] = '\0';
	free(s1);
	return (str);
}
