/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jiylee <jiylee@student.42gyeongsan.kr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 22:25:52 by jiylee            #+#    #+#             */
/*   Updated: 2026/02/24 16:12:49 by jiylee           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_handle_format(char c, va_list args)
{
	if (c == 'c')
		return (ft_print_char(args));
	else if (c == 's')
		return (ft_print_str(args));
	else if (c == 'p')
		return (ft_print_ptr(args));
	else if (c == 'd' || c == 'i')
		return (ft_print_nbr(va_arg(args, int)));
	else if (c == 'u')
		return (ft_print_nbr(va_arg(args, unsigned int)));
	else if (c == 'x')
		return (ft_print_hex(va_arg(args, unsigned int)));
	else if (c == 'X')
		return (ft_print_hex_upper(va_arg(args, unsigned int)));
	else if (c == '%')
		return (write(1, "%", 1));
	return (0);
}

static int	ft_process(const char *format, int *i, va_list args)
{
	int	start;
	int	count;

	count = 0;
	start = *i;
	while (format[*i] && format[*i] != '%')
	{
		(*i)++;
	}
	if (*i > start)
	{
		count += write(1, &format[start], *i - start);
	}
	if (format[*i] == '%')
	{
		(*i)++;
		if (!format[*i])
		{
			return (-1);
		}
		count += ft_handle_format(format[*i], args);
		(*i)++;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	va_list	args;

	i = 0;
	count = 0;
	if (!format)
	{
		return (-1);
	}
	va_start(args, format);
	while (format[i])
	{
		count += ft_process(format, &i, args);
	}
	va_end(args);
	return (count);
}
