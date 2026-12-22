/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 09:26:35 by imoufid           #+#    #+#             */
/*   Updated: 2026/11/20 00:42:06 by imoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int	ft_return_handle(const char type, va_list *vargs, t_flags *flags)
{
	long			nb;
	unsigned long	nbr;
	int				r1;
	int				r2;

	if (type == 'x' || type == 'X')
	{
		nbr = va_arg(*vargs, unsigned int);
		r1 = ft_hash(flags, nbr, type);
		if (r1 == -1)
			return (-1);
		r2 = ft_putnbr_hexa(nbr, type);
		if (r2 == -1)
			return (-1);
		return (r1 + r2);
	}
	nb = va_arg(*vargs, int);
	r1 = ft_plus_space(flags, nb);
	if (r1 == -1)
		return (-1);
	r2 = ft_putnbr(nb);
	if (r2 == -1)
		return (-1);
	return (r1 + r2);
}

static int	ft_conversion(const char type, va_list *vargs, t_flags *flags)
{
	if (type == 'c')
		return (ft_putchar(va_arg(*vargs, int)));
	else if (type == 'u')
		return (ft_putnbr(va_arg(*vargs, unsigned int)));
	else if ((type == 'i') || (type == 'd'))
		return (ft_return_handle(type, vargs, flags));
	else if (type == 's')
		return (ft_putstr(va_arg(*vargs, char *)));
	else if (type == 'x' || type == 'X')
		return (ft_return_handle(type, vargs, flags));
	else if (type == 'p')
		return (ft_putptr(va_arg(*vargs, void *)));
	else if (type == '%')
		return (ft_putchar('%'));
	return (-1);
}

static int	ft_mini_printf(const char **str, va_list *vargs)
{
	t_flags	flags;
	int		len;
	int		check;

	len = 0;
	while (**str)
	{
		if (**str == '%')
		{
			ft_parse_flags(str, &flags);
			check = ft_conversion(**str, vargs, &flags);
		}
		else
			check = ft_putchar(**str);
		if (check == -1)
			return (-1);
		len = len + check;
		(*str)++;
	}
	return (len);
}

int	ft_printf(char const *str, ...)
{
	va_list	vargs;
	int		len;

	if (write(1, "", 0) == -1)
		return (-1);
	va_start(vargs, str);
	len = ft_mini_printf(&str, &vargs);
	va_end(vargs);
	return (len);
}
