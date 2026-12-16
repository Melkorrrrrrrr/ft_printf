/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: netfloox <netfloox@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/20 12:01:27 by ichahid           #+#    #+#             */
/*   Updated: 2024/02/08 16:39:23 by netfloox         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_format(va_list args, const char frmt)
{
	unsigned long	ptr;

	if (frmt == 'c')
		return (ft_putchar(va_arg(args, int)));
 	else if (frmt == 's')
		return (ft_putstr(va_arg(args, char *)));
	else if (frmt == 'p')
	{
		ptr = va_arg(args, unsigned long);
		if (ptr)
			return (ft_puthexa_u(ptr, frmt));
		return (ft_putstr("(nil)"));
	}
	else if (frmt == 'd' || frmt == 'i')
		return (ft_putnbr(va_arg(args, int), 1));
	else if (frmt == 'u')
		return (ft_putnbr(va_arg(args, unsigned int), 1));
	else if (frmt == 'x' || frmt == 'X')
		return (ft_puthexa_u(va_arg(args, unsigned int), frmt));
	else if (frmt == '%')
		return (ft_putchar('%'));
	else
		return (-1);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		length;

	i = 0;
	length = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%' && ft_strchr("cspdiuxX%", str[i + 1]) != 0)
		{
			length += ft_format(args, str[i + 1]);
			i++;
		}
		else
			length += ft_putchar(str[i]);
		i++;
	}
	va_end(args);
	return (length);
}

/* int	main(void)
{
	int	test;
	char *str = NULL;
	int len;
	int flen;

	test = 42;
	printf("char =  %c\n", 'i');
	ft_printf("fchar = %c\n", 'i');
	printf("string =  %s\n", str);
	ft_printf("fstring = %s\n", str);
	// printf("string =  %s\n", "gg well play");
	// ft_printf("fstring = %s\n", "gg well play");
	printf("pointer:                  %p\n", &test);
	ft_printf("fpointer:                 %p\n", &test);
	/*printf("integer =  %d\n", 4545);
	ft_printf("finteger = %d\n", 4545);
	printf("integer =  %i\n", 500001);
	ft_printf("finteger = %i\n", 500001);
	len = printf("unit =  %u\n", (unsigned int)4294967295);
	flen = ft_printf("funit = %u\n", (unsigned int)4294967295);
	printf("hex lower:                %x\n", 0xabcf012);
	ft_printf("fhex lower:               %x\n", 0xabcf012);
	printf("hex upper:                %X\n", 0xabcf012);
	ft_printf("fhex upper:               %X\n", 0xabcf012);
	printf("%%\n");
	ft_printf("f%%\n");
	return (0);
}
 */