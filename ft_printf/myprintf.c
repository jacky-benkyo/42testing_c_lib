/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   myprintf.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yichow <yichow@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:28:43 by yichow            #+#    #+#             */
/*   Updated: 2026/12/06 19:12:24 by yichow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_format(char specifier, va_list argp)
{
	int	count;

	count = 0;
	if (specifier == 'c')
		count += print_char(va_arg(argp, int));
	else if (specifier == 's')
		count += print_str(va_arg(argp, char *));
	else if (specifier == 'p')
		count += print_pointer(va_arg(argp, void *));
	else if ((specifier == 'd') || (specifier == 'i'))
		count += print_digit((long)(va_arg(argp, int)), 10, 1);
	else if (specifier == 'u')
		count += print_digit((long)(va_arg(argp, unsigned int)), 10, 1);
	else if (specifier == 'x')
		count += print_digit((long)(va_arg(argp, unsigned int)), 16, 1);
	else if (specifier == 'X')
		count += print_digit((long)(va_arg(argp, unsigned int)), 16, 2);
	else if (specifier == '%')
		count += print_char('%');
	else
		count += print_char(specifier);
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	argp;
	int		count;

	va_start(argp, format);
	count = 0;
	while (*format != '\0')
	{
		if (*format == '%')
		{
			if (*(format + 1) == '\0')
				break ;
			count += print_format(*(++format), argp);
		}
		else
			count += write(1, format, 1);
		++format;
	}
	va_end(argp);
	return (count);
}
/*
int main()
{
	//• %c Prints a single character.
	char char_sg;
	char_sg = 'Y';
	printf("The single character is written as %c\n", char_sg);
	ft_printf("%c\n", char_sg);
	//• %d Prints a decimal (base 10) number.
	//• %i Prints an integer in base 10.
	int count;
	count = -3;
	printf("The decimal (base 10)is written as %d\n", count);
	ft_printf("%d\n", count);
	count = -30;
	printf("The an integer in base 10 is written as %i\n", count);
	ft_printf("%i\n", count);
	count = -30;
	//• %u Prints an unsigned decimal (base 10) number.
	printf("The unsigned decimal (base 10) is written as %u\n", count);
	ft_printf("%u\n", count);
	//%x Prints a number in hexadecimal (base 16) lowercase format.
	//%X Prints a number in hexadecimal (base 16) uppercase format.
	count = 14;
	printf("In hexadecimal(base 16)UpperC format is written as %X\n", count);
	ft_printf("%X\n", count);
	printf("In hexadecimal(base 16)LowerC format is written as %x\n", count-1);
	ft_printf("%x\n", count-1);
	//• %s Prints a string (as defined by the common C convention).
	char* string;
	string = "XYZ";
	printf("The string is written as %s\n", string);
	ft_printf("%s\n", string);
	//• %p The void * pointer argument has to be printed in hexadecimal format.
	int *ptr;
	count = 1;
	ptr = &count;
	printf("The pointer is written as %p\n", ptr);
	ft_printf("%p\n", ptr);
	ptr = NULL;
	printf("The null pointer is written as %p\n", ptr);
	ft_printf("%p\n", ptr);
	//• %% Prints a percent sign.
	printf("The percent sign is written as %%\n");
	ft_printf("%%");
	return (0);
}*/
