# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: netfloox <netfloox@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/12/20 12:00:36 by ichahid           #+#    #+#              #
#    Updated: 2024/02/15 13:33:18 by netfloox         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRC_A = \
	ft_strchr.c ft_strlen.c ft_printf.c ft_putchar.c ft_putstr.c ft_putnbr.c \
	ft_puthexa_u.c ft_unbrlen_base.c ft_putnbr_base.c \

NAME = libftprintf.a
OBJS_A = $(SRC_A:.c=.o)
CC = cc
RM = rm -f
AR = ar rcs
FLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJS_A)
	$(AR) $(NAME) $(OBJS_A)
	ranlib $(NAME)

clean:
	$(RM) $(OBJS_A)

fclean:	clean
	$(RM) $(NAME)

re: fclean all

.PHONY : all clean fclean re bonus