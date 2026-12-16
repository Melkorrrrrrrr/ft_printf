/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: netfloox <netfloox@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/08 16:39:45 by netfloox          #+#    #+#             */
/*   Updated: 2024/02/08 16:47:20 by netfloox         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_printf(const char *str, ...);

int	main(void)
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
	ft_printf("finteger = %i\n", 500001);*/
	len = printf("unit =  %u\n", (unsigned int)4294967295);
	flen = ft_printf("funit = %u\n", (unsigned int)4294967295);/*
	printf("hex lower:                %x\n", 0xabcf012);
	ft_printf("fhex lower:               %x\n", 0xabcf012);
	printf("hex upper:                %X\n", 0xabcf012);
	ft_printf("fhex upper:               %X\n", 0xabcf012);
	printf("%%\n");
	ft_printf("f%%\n");
	return (0);*/
}
