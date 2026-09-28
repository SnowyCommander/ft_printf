/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jiylee <jiylee@student.42gyeongsan.kr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/19 19:21:59 by jiylee            #+#    #+#             */
/*   Updated: 2026/02/19 20:34:58 by jiylee           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex(unsigned long n)
{
	int	count;

	count = 0;
	if (n >= 16)
	{
		count += ft_print_hex(n / 16);
	}
	write(1, &"0123456789abcdef"[n % 16], 1);
	++count;
	return (count);
}

int	ft_print_hex_upper(unsigned long n)
{
	int	count;

	count = 0;
	if (n >= 16)
	{
		count += ft_print_hex_upper(n / 16);
	}
	write(1, &"0123456789ABCDEF"[n % 16], 1);
	++count;
	return (count);
}

int	ft_print_ptr(va_list args)
{
	void	*ptr;

	ptr = va_arg(args, void *);
	if (ptr == NULL)
	{
		return (write(1, "(nil)", 5));
	}
	write(1, "0x", 2);
	return (2 + ft_print_hex((unsigned long)ptr));
}
