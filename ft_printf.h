/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hryahi <hryahi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 13:32:14 by hryahi            #+#    #+#             */
/*   Updated: 2025/11/24 14:59:29 by hryahi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *format, ...);
void	ft_putchar(char c, unsigned int *count);
void	ft_putstr(char *str, unsigned int *count);
void	ft_putnbr(int nbr, unsigned int *count);
void	ft_helper_to_hex(unsigned long nbr, char *hex, unsigned int *count);
void	ft_putaddress(unsigned long ptr, unsigned int *count);
void	ft_putunsigned(unsigned int nbr, unsigned int *count);

#endif
