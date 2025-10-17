/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format_checker.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <aasylbye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 21:32:19 by aasylbye          #+#    #+#             */
/*   Updated: 2025/10/17 21:47:06 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	format_checker(char c, va_list args)
{
	if (c == 'c')
		ft_print_char(va_arg(args, int));
	else if (c == 's')
		ft_print_str(va_arg(args, char *));
	else if (c == 'p')
		ft_print_ptr(va_arg(args, void *));
	else if (c == 'd' || c == 'i')
		ft_print_nbr(va_arg(args, int));
	else if (c == 'u')
		ft_print_unsigned(va_arg(args, unsigned int));
	else if (c == 'x')
		ft_print_hex(va_arg(args, unsigned int), 0);
	else if (c == 'X')
		ft_print_hex(va_arg(args, unsigned int), 1);
	else if (c == '%')
		ft_print_percent();
}
