/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_digit.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yichow <yichow@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:28:43 by yichow            #+#    #+#             */
/*   Updated: 2026/12/06 18:25:00 by yichow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_digit(long n, int base, int hextype)
{
	int		count;
	char	*sybmols;

	if (hextype == 1)
		sybmols = "0123456789abcdef";
	else
		sybmols = "0123456789ABCDEF";
	if (n < 0)
	{
		write(1, "-", 1);
		return (print_digit(-n, base, hextype) + 1);
	}
	else if (n < base)
		return (print_char(sybmols[n]));
	else
	{
		count = print_digit(n / base, base, hextype);
		return (count + print_digit(n % base, base, hextype));
	}
}
