/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: netfloox <netfloox@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/20 12:01:41 by ichahid           #+#    #+#             */
/*   Updated: 2024/02/08 15:24:33 by netfloox         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stddef.h>
# include <stdio.h>
# include <unistd.h>
# include <limits.h>

int		ft_printf(const char *s, ...);
int		ft_putchar(char c);
int		ft_putstr(char *str);
int		ft_putnbr(long long int n, int fd);
int		ft_putunbr_base(unsigned long long int n, const char *base);
int		ft_puthexa_u(unsigned long long int n, char format);
char	*ft_strchr(const char *s, int c);
size_t	ft_unbrlen_base(unsigned long long int n, size_t base);
size_t	ft_strlen(const char *str);


#endif
