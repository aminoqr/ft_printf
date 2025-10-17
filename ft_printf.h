/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <aasylbye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:55:03 by aasylbye          #+#    #+#             */
/*   Updated: 2025/10/17 21:37:49 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stddef.h>
# include <unistd.h>
# include <stdarg.h>

void	format_checker(char	c, va_list args);
int	ft_print_char(char c);
int	ft_print_hex(unsigned int n, int format);
int	ft_print_nbr(int n);
int	ft_print_percent(void);
int	ft_print_ptr(void *ptr);
int	ft_print_str(char *s);
int	ft_print_unsigned(unsigned int n);
int	ft_printf(const char *format, ...);

#endif