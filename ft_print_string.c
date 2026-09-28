/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_string.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jiylee <jiylee@student.42gyeongsan.kr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/28 12:04:28 by jiylee            #+#    #+#             */
/*   Updated: 2026/09/28 12:04:38 by jiylee           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_char(va_list args)
{
	char	c;

	c = va_arg(args, int);
	write(1, &c, sizeof(c));
	return (sizeof(c));
}

int	ft_print_str(va_list args)
{
	char	*str;
	int		len;

	str = va_arg(args, char *);
	if (str == NULL)
	{
		return (write(1, "(null)", 6));
	}
	len = 0;
	while (str[len])
	{
		++len;
	}
	return (write(1, str, len));
}
