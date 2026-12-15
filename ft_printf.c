/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hryahi <hryahi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 12:02:36 by hryahi            #+#    #+#             */
/*   Updated: 2025/11/24 14:28:16 by hryahi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_handle_specifier(char c, va_list args, unsigned int *count)
{
	if (c == 'c')
		ft_putchar(va_arg(args, int), count);
	else if (c == 's')
		ft_putstr(va_arg(args, char *), count);
	else if (c == 'p')
		ft_putaddress(va_arg(args, unsigned long), count);
	else if (c == 'd' || c == 'i')
		ft_putnbr(va_arg(args, int), count);
	else if (c == 'u')
		ft_putunsigned(va_arg(args, unsigned int), count);
	else if (c == 'x')
		ft_helper_to_hex(va_arg(args, unsigned int), "0123456789abcdef", count);
	else if (c == 'X')
		ft_helper_to_hex(va_arg(args, unsigned int), "0123456789ABCDEF", count);
	else if (c == '%')
		ft_putchar('%', count);
	else
	{
		ft_putchar('%', count);
		ft_putchar(c, count);
	}
}

int	ft_printf(const char *format, ...)
{
	unsigned int	count;
	va_list			args;

	va_start(args, format);
	if (!format)
		return (-1);
	count = 0;
	while (*format)
	{
		if (*format == '%')
		{
			if (*(format + 1) == '\0')
				return (-1);
			ft_handle_specifier(*(format + 1), args, &count);
			format++;
		}
		else
			ft_putchar(*format, &count);
		format++;
	}
	va_end(args);
	return (count);
}
