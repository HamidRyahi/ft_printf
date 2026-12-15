/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hryahi <hryahi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 12:00:41 by hryahi            #+#    #+#             */
/*   Updated: 2025/11/21 15:20:26 by hryahi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putunsigned(unsigned int nbr, unsigned int *count)
{
	if (nbr < 10)
	{
		ft_putchar(nbr + '0', count);
		return ;
	}
	ft_putunsigned(nbr / 10, count);
	ft_putchar(nbr % 10 + '0', count);
}
