/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   myprintf.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yichow <yichow@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:28:43 by yichow            #+#    #+#             */
/*   Updated: 2026/12/01 16:33:42 by yichow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_char(int c)
{
	return write(1, &c, 1);
}

int	print_pointer(char *pt)
{
	return write(1, &pt, 1);
}
int	print_str(char *str)
{
	int count;

	count = 0;
	while (*str != '\0')
	{
 		print_char((int)*str);
		++str;
		++count;
	}
	return (count);
}
int	print_digit(long n, int base, int hextype)
{
	int	count;
	char *sybmols;

	if (hextype == 1)
		sybmols = "0123456789abcdef";
	else
		sybmols = "0123456789ABCDEF";
	if (n < 0)
	{
		write(1, "-", 1);
		return print_digit(-n, base, hextype) + 1 ;
	}
	else if (n < base)
		return print_char(sybmols[base]);
	else
	{
		count = print_digit(n / base, base, hextype);
		return count + print_digit(n% base, base, hextype);
	}

return (count);
}


int	print_format(char specifier, va_list argp)
{
	int	count;

	count = 0;
	if (specifier == 'c')
		count += print_char(va_arg(argp, int));
	else if (specifier == 's')
		count += print_str(va_arg(argp, char*));
	else if (specifier == 'p')
		count += print_pointer(va_arg(argp, char*));
	else if ((specifier == 'd') || (specifier == 'i'))
		count += print_digit((long)(va_arg(argp, unsigned int)), 10, 1);
	else if (specifier == 'u')
		count += print_char(va_arg(argp, unsigned int));
	else if (specifier == 'x')
		count += print_digit((long)(va_arg(argp, unsigned int)), 16, 1);
	else if (specifier == 'X')
		count += print_digit((long)(va_arg(argp, unsigned int)), 16, 2);
//	else if (specifier == '%')
//		count += print_sign(va_arg(argp, unsigned int));
	else
		count += write(1, &specifier, 1);
	return (count);
	}
int	my_printf(const char *format, ...)
{
	va_list	argp;
	int		count;

	va_start(argp, format);
	count = 0;
	while(*format !=0)
	{
		if(*format != '\0')
			count += print_format(*(++format), argp);
		else
			count += write(1, format,1);
		++format;
	}
	va_end(argp);
	return count;
}

int main()
{
	int count;
	count = printf("%x\n", 42);
	printf("The chars written are %d\n", count);
	count = my_printf("%x\n", 42);

	my_printf("The test chars written are %d\n", count);

	return (0);
}
