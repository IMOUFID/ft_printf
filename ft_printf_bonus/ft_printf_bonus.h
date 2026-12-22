/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoufid <imoufid@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:00:14 by imoufid           #+#    #+#             */
/*   Updated: 2026/11/22 15:49:26 by imoufid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_BONUS_H
# define FT_PRINTF_BONUS_H

# include <stdarg.h>
# include <unistd.h>

typedef struct s_flags
{
	int	hash;
	int	plus;
	int	space;
}		t_flags;

int		ft_printf(char const *str, ...);
int		ft_putchar(char c);
int		ft_putstr(char *str);
int		ft_putnbr(long nb);
int		ft_putnbr_hexa(unsigned long nbr, char up);
int		ft_putptr(void *ptr);
int		ft_plus_space(t_flags *flags, long nb);
int		ft_hash(t_flags *flags, unsigned long nb, char up);
void	ft_parse_flags(const char **str, t_flags *flags);

#endif
