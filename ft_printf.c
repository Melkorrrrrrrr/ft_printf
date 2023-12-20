/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichahid <ichahid@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/20 12:01:27 by ichahid           #+#    #+#             */
/*   Updated: 2023/12/20 12:01:30 by ichahid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_case(va_list args, const char frmt)
{
	unsigned long	ptr;

	if (frmt == 'c')
		return (ft_putchar(va_arg(args, int)));
	else if (frmt == 's')
		return (ft_putstr(va_arg(args, char *)));
	if (frmt == 'p')
	{
		ptr = va_arg(args, unsigned long);
		if (ptr)
			return (ft_puthexa_u(ptr, frmt));
		return (ft_putstr("(nil)"));
	}
	else if (frmt == 'd' || frmt == 'i')
		return (ft_putnbr(va_arg(args, int), 1));
	else if (frmt == 'u')
		return (ft_putunbr_base(va_arg(args, unsigned int), "0123456789"));
	else if (frmt == 'x' || frmt == 'X')
		return (ft_puthexa_u(va_arg(args, unsigned int), frmt));
	else if (frmt == '%')
		return (ft_putchar('%'));
	else
		return (-1);
}

int	ft_printf(const char *s, ...)
{
	va_list	args;
	int		i;
	int		length;

	i = 0;
	length = 0;
	va_start(args, s);
	while (s[i])
	{
		if (s[i] == '%' && ft_strchr("cspdiuxX%", s[i + 1]) != 0)
		{
			length += ft_case(args, s[i + 1]);
			i++;
		}
		else
			length += ft_putchar(s[i]);
		i++;
	}
	va_end(args);
	return (length);
}

int	main(void)
{
	int	test;

	test = 42;
	printf("char =  %c\n", 'i');
	ft_printf("fchar = %c\n", 'i');
	printf("string =  %s\n", "gg well play");
	ft_printf("fstring = %s\n", "gg well play");
	printf("pointer:                  %p\n", &test);
	ft_printf("fpointer:                 %p\n", &test);
	printf("integer =  %d\n", 4545);
	ft_printf("finteger = %d\n", 4545);
	printf("integer =  %i\n", 500001);
	ft_printf("finteger = %i\n", 500001);
	printf("unit =  %u\n", 1 << 31);
	ft_printf("funit = %u\n", 1 << 31);
	printf("hex lower:                %x\n", 0xabcf012);
	ft_printf("fhex lower:               %x\n", 0xabcf012);
	printf("hex upper:                %X\n", 0xabcf012);
	ft_printf("fhex upper:               %X\n", 0xabcf012);
	printf("%%\n");
	ft_printf("f%%\n");
	return (0);
}
