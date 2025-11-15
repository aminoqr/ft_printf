/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <aasylbye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:07:55 by aasylbye          #+#    #+#             */
/*   Updated: 2025/10/19 17:40:40 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	hex_len(unsigned int n)
{
	int	len;

	len = 0;
	if (n == 0)
		len++;
	while (n > 0)
	{
		n /= 16;
		len++;
	}
	return (len);
}

void	hex_printer(unsigned int n, int format)
{
	char	*base_up;
	char	*base_low;

	base_up = "0123456789ABCDEF";
	base_low = "0123456789abcdef";
	if (n < 16)
	{
		if (!format)
			write(1, &base_low[n], 1);
		else
			write(1, &base_up[n], 1);
	}
	else
	{
		hex_printer(n / 16, format);
		if (!format)
			write(1, &base_low[n % 16], 1);
		else
			write(1, &base_up[n % 16], 1);
	}
	return ;
}

int	ft_print_hex(unsigned int n, int format)
{
	int		count;

	hex_printer(n, format);
	count = hex_len(n);
	return (count);
}
