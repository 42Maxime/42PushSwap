/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viroy <viroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 14:46:24 by mafouche          #+#    #+#             */
/*   Updated: 2026/12/01 12:43:37 by viroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

int	parser_v2(char c, va_list *args, int count)
{
	char	*base;
	int		x;
	int		*p;
	int		w;

	w = 0;
	base = "0123456789abcdef";
	x = 0;
	p = &x;
	if (c == 'c')
		count += ft_print_char(va_arg(*args, int));
	else if (c == 's')
		count += ft_print_string(va_arg(*args, char *));
	else if (c == 'p')
		count += ft_print_pointer(va_arg(*args, unsigned long), base, p, w);
	else if (c == 'd' || c == 'i')
		count += ft_print_integer(va_arg(*args, int), p);
	else if (c == 'u')
		count += ft_print_unsigned_decimal(va_arg(*args, unsigned int), p);
	else if (c == 'x' || c == 'X')
		count += ft_print_hex(va_arg(*args, unsigned int), base, c, p);
	else if (c == '%')
		count += ft_print_percent('%');
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int				count;
	unsigned int	i;
	va_list			args;

	va_start(args, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			count = parser_v2(format[i + 1], &args, count);
			i++;
		}
		else
		{
			write(2, &format[i], 1);
			count++;
		}
		i++;
	}
	va_end(args);
	return (count);
}
