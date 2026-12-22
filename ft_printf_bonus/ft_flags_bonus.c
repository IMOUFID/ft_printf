/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flags_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:40:59 by imoufid           #+#    #+#             */
/*   Updated: 2026/11/22 10:06:49 by imoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_plus_space(t_flags *flags, long nb)
{
	if (nb < 0)
		return (0);
	if (flags->plus)
		return (ft_putchar('+'));
	if (flags->space)
		return (ft_putchar(' '));
	return (0);
}

int	ft_hash(t_flags *flags, unsigned long nb, char up)
{
	if (flags->hash == 0 || nb == 0)
		return (0);
	if (up == 'x')
		return (ft_putstr("0x"));
	return (ft_putstr("0X"));
}

void	ft_parse_flags(const char **str, t_flags *flags)
{
	(*str)++;
	flags->hash = 0;
	flags->plus = 0;
	flags->space = 0;
	while (**str == '#' || **str == '+' || **str == ' ')
	{
		if (**str == '#')
			flags->hash = 1;
		else if (**str == '+')
			flags->plus = 1;
		else if (**str == ' ')
			flags->space = 1;
		(*str)++;
	}
}
