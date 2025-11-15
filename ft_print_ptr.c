/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <aasylbye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 20:30:54 by aasylbye          #+#    #+#             */
/*   Updated: 2025/10/19 17:44:18 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ptr_len(unsigned long long int n)
{
	int	len;

	len = 2;
	while (n != 0)
	{
		n /= 16;
		len++;
	}
	return (len);
}

void	ptr_printer(unsigned long long int n)
{
	char	*base;

	base = "0123456789abcdef";
	if (n < 16)
	{
		write(1, &base[n], 1);
	}
	else
	{
		ptr_printer(n / 16);
		write(1, &base[n % 16], 1);
	}
	return ;
}

int	ft_print_ptr(void *ptr)
{
	unsigned long long int	value;

	if (!ptr)
		return (ft_print_str("(nil)"));
	value = (unsigned long long int)ptr;
	write(1, "0x", 2);
	ptr_printer(value);
	return (ptr_len(value));
}
