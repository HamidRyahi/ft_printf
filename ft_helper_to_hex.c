/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper_to_hex.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hryahi <hryahi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 12:00:01 by hryahi            #+#    #+#             */
/*   Updated: 2025/11/24 14:27:51 by hryahi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_helper_to_hex(unsigned long nbr, char *hex, unsigned int *count)
{
	if (nbr < 16)
	{
		ft_putchar(hex[nbr], count);
		return ;
	}
	ft_helper_to_hex(nbr / 16, hex, count);
	ft_putchar(hex[nbr % 16], count);
}
