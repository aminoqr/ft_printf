/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <aasylbye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 20:42:16 by aasylbye          #+#    #+#             */
/*   Updated: 2025/10/19 17:40:29 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	nbr_length(unsigned int n)
{
	int	len;

	len = 0;
	if (n == 0)
		len++;
	while (n > 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

void	unsigned_printer(unsigned int n)
{
	char	c;

	if (n < 10)
	{
		c = n + '0';
		write(1, &c, 1);
	}
	else
	{
		unsigned_printer(n / 10);
		c = n % 10 + '0';
		write(1, &c, 1);
	}
}

int	ft_print_unsigned(unsigned int n)
{
	unsigned_printer(n);
	return (nbr_length(n));
}
