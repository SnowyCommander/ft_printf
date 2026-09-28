/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jiylee <jiylee@student.42gyeongsan.kr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/28 12:04:49 by jiylee            #+#    #+#             */
/*   Updated: 2026/09/28 12:04:51 by jiylee           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_handle_format(char c, va_list args);
int	ft_print_char(va_list args);
int	ft_print_str(va_list args);
int	ft_print_hex(unsigned long n);
int	ft_print_hex_upper(unsigned long n);
int	ft_print_ptr(va_list args);
int	ft_print_nbr(long n);

#endif
