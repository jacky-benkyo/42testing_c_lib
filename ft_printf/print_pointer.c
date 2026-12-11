/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_pointer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yichow <yichow@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:28:43 by yichow            #+#    #+#             */
/*   Updated: 2026/12/11 19:22:48 by yichow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_ptr_hex(unsigned long ptr)
{
	int		count;
	char	*sybmols;

	sybmols = "0123456789abcdef";
	if (ptr < 16)
		return (print_char((int)(sybmols[ptr])));
	count = print_ptr_hex(ptr / 16);
	return (count + print_ptr_hex(ptr % 16));
}

int	print_pointer(void *ptr)
{
	unsigned long	addr;
	int				count;

	if (!ptr)
		return (write(1, "(nil)", 5));
	addr = (unsigned long) ptr;
	count = write(1, "0x", 2);
	count += print_ptr_hex(addr);
	return (count);
}
