/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jiylee <jiylee@student.42gyeongsan.kr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/19 20:17:41 by jiylee            #+#    #+#             */
/*   Updated: 2026/02/19 20:17:45 by jiylee           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_nbr(long n)
{
	int	count;

	count = 0;
	if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
		++count;
	}
	if (n >= 10)
	{
		count += ft_print_nbr(n / 10);
	}
	write(1, &"0123456789"[n % 10], 1);
	++count;
	return (count);
}
