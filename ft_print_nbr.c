/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <aasylbye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:00:00 by aasylbye          #+#    #+#             */
/*   Updated: 2025/10/17 21:04:40 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	nbr_len(int n)
{
	int	len;

	len = 0;
	if (n < 0)
	{
		n *= -1;
		len++;
	}
	while (n != 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

void	printer(long n)
{
	char	c;

	if (n < 10)
	{
		c = n + '0';
		write(1, &c, 1);
	}
	else
	{
		printer(n / 10);
		c = n % 10 + '0';
		write(1, &c, 1);
	}
}

int	ft_print_nbr(int n)
{
	long	num;
	int		len;

	num = n;
	len = nbr_len(num);
	if (num < 0)
	{
		write(1, "-", 1);
		num *= -1;
	}
	printer(num);
	return (len);
}

