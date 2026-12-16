/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: netfloox <netfloox@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/06 13:51:53 by ichahid           #+#    #+#             */
/*   Updated: 2024/02/08 15:21:38 by netfloox         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}
/* 
int	main(void)
{
	int	res;
	char	str[] = "combien de caractere ?";

	res = ft_strlen(str);
	printf("%d\n", res);
} */