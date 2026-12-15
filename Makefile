# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alconcei <alconcei@student.42lisboa.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/07 10:10:09 by fcardoso          #+#    #+#              #
#    Updated: 2026/12/15 02:15:20 by alconcei         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC =		cc
CFLAGS =	-Wall -Wextra -Werror -I.
NAME =		push_swap
PRINTFDIR =	./ft_printf
PRINTF =	$(PRINTFDIR)/libftprintf.a

SRC =	algorithms/*.c \
		benchmark/*.c \
		disorder/*.c \
		operations/*.c \
		parsing/*.c \
		stack/*.c \
		main.c

all:$(NAME)

$(PRINTF):
	$(MAKE) -C $(PRINTFDIR)

$(NAME):$(PRINTF) $(SRC)
	$(CC) $(CFLAGS) -I. $(SRC) $(PRINTF) -o $(NAME)

clean:
	$(MAKE) -C $(PRINTFDIR) clean

fclean:clean
	rm -f $(NAME)
	$(MAKE) -C $(PRINTFDIR) fclean

re:clean all

.PHONY:clean fclean all re
