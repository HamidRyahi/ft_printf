/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hryahi <hryahi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 11:59:37 by hryahi            #+#    #+#             */
/*   Updated: 2025/11/21 15:20:26 by hryahi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr(int nbr, unsigned int *count)
{
	if (nbr == -2147483648)
	{
		ft_putstr("-2147483648", count);
		return ;
	}
	if (nbr < 0)
	{
		ft_putchar('-', count);
		nbr = -nbr;
	}
	if (nbr < 10)
	{
		ft_putchar(nbr + '0', count);
		return ;
	}
	ft_putnbr(nbr / 10, count);
	ft_putchar(nbr % 10 + '0', count);
}
