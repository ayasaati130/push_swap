# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: asaati <asaati@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/01 12:31:08 by asaati            #+#    #+#              #
#    Updated: 2025/09/01 14:04:37 by asaati           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME        = push_swap
LIBFT       = ./libft/libft.a
INC         = inc/
OBJ_DIR     = obj/

CC          = gcc
CFLAGS      = -Wall -Wextra -Werror -I$(INC) -I./libft/inc
RM          = rm -f

SRCS = push.c \
       reverse_rotate.c \
       rotate.c \
       sort_stacks.c \
       sort_three.c \
       swap.c \
       errors.c \
       init_a_to_b.c \
       init_b_to_a.c \
       push_swap.c \
       split.c \
       init_stack.c \
       helper_functions.c \
	   min_on_top.c

OBJ  = $(patsubst %.c,$(OBJ_DIR)/%.o,$(SRCS))

all: $(NAME)

$(LIBFT):
	$(MAKE) -C ./libft

$(NAME): $(OBJ) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) -o $(NAME)

$(OBJ_DIR)/%.o: %.c
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) -r $(OBJ_DIR)
	$(MAKE) clean -C ./libft

fclean: clean
	$(RM) -f $(NAME)
	$(MAKE) fclean -C ./libft

re: fclean all

.PHONY: all clean fclean re