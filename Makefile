# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: fadzejli <fadzejli@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/02 13:13:09 by fadzejli          #+#    #+#              #
#    Updated: 2025/09/11 15:51:27 by fadzejli         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
INC = push_swap.h
CC = cc -Wall -Werror -Wextra -g
PRINTF = printf/libftprintf.a
LIBFT = libft/libft.a
SRCS = srcs/push_swap.c srcs/init.c srcs/errors.c \
	srcs/free.c srcs/utils.c srcs/sort_stack.c srcs/sort_big.c \
	srcs/swap.c srcs/rotate.c srcs/rev_rotate.c srcs/push.c
OBJS = $(SRCS:.c=.o)

all : $(NAME)

%.o : %.c
	$(CC) -I. -c $< -o $@

$(NAME) : $(OBJS) $(INC)
	make -C printf
	make -C libft
	$(CC) $(OBJS) ${PRINTF} ${LIBFT} -o $@

clean :
	rm -rf $(OBJS)
	make clean -C printf
	make clean -C libft

fclean: clean
	rm -rf $(NAME)
	rm -rf ${PRINTF}
	rm -rf ${LIBFT}

re: fclean all

.PHONY : all clean fclean re
