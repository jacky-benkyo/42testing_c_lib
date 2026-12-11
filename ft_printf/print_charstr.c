/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_charstr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yichow <yichow@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:28:43 by yichow            #+#    #+#             */
/*   Updated: 2026/12/11 18:08:23 by yichow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_char(int c)
{
	unsigned char	chr;

	chr = (unsigned char)c;
	return (write(1, &chr, 1));
}

int	print_str(char *str)
{
	int	count;

	if (!str)
		return (write(1, &"(null)", 6));
	count = 0;
	while (*str != '\0')
	{
		print_char((int)*str);
		++str;
		++count;
	}
	return (count);
}
