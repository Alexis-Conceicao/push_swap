# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/24 13:50:36 by fcardoso          #+#    #+#              #
#    Updated: 2026/12/02 13:22:58 by fcardoso         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC =		cc
CFLAGS =	-Wall -Wextra -Werror
NAME = 		libftprintf.a
LIBDIR =	./libft
LIBFT =		$(LIBDIR)/libft.a

SRC =	ft_printf.c \
		ft_putstr_aux.c \
		ft_putnbr_aux.c \
		ft_putptr_aux.c \
		ft_putchr_aux.c


OBJ = $(SRC:.c=.o)

all: $(NAME)

%.o : %.c
	$(CC) $(CFLAGS) -c $< -o $@

$(LIBFT) :
	$(MAKE) -C $(LIBDIR)

$(NAME): $(OBJ) $(LIBFT)
	cp $(LIBFT) $(NAME)
	ar rcs $(NAME) $(OBJ) $(LIBFT)


clean :
	rm -f $(OBJ)
	$(MAKE) -C $(LIBDIR) clean

fclean :clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBDIR) fclean

re :clean all

.PHONY : clean fclean re all
