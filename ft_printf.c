/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 09:26:35 by imoufid           #+#    #+#             */
/*   Updated: 2026/11/22 19:34:32 by imoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_conversion(const char type, va_list *vargs)
{
	if (type == 'c')
		return (ft_putchar(va_arg(*vargs, int)));
	else if (type == 'u')
		return (ft_putnbr(va_arg(*vargs, unsigned int)));
	else if ((type == 'i') || (type == 'd'))
		return (ft_putnbr(va_arg(*vargs, int)));
	else if (type == 's')
		return (ft_putstr(va_arg(*vargs, char *)));
	else if (type == 'x' || type == 'X')
		return (ft_putnbr_hexa(va_arg(*vargs, unsigned int), type));
	else if (type == 'p')
		return (ft_putptr(va_arg(*vargs, void *)));
	else if (type == '%')
		return (ft_putchar('%'));
	return (-1);
}

int	ft_printf(char const *str, ...)
{
	va_list	vargs;
	int		len;
	int		check;

	if (write(1, "", 0) == -1)
		return (-1);
	va_start(vargs, str);
	len = 0;
	while (*str)
	{
		if (*str == '%')
			check = ft_conversion(*(++str), &vargs);
		else
			check = ft_putchar(*str);
		if (check == -1)
		{
			va_end(vargs);
			return (-1);
		}
		len = len + check;
		str++;
	}
	va_end(vargs);
	return (len);
}
