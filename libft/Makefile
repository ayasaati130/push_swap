# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: asaati <asaati@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/01 11:10:49 by asaati            #+#    #+#              #
#    Updated: 2025/09/01 12:57:20 by asaati           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME    = libft.a
INC     = ./
OBJ_DIR = obj/

CC      = gcc
CFLAGS  = -Wall -Wextra -Werror -I$(INC)
RM      = rm -f
AR      = ar rcs

SRC = ft_isalnum.c ft_isalpha.c ft_isascii.c ft_isdigit.c ft_isprint.c \
      ft_bzero.c ft_calloc.c ft_memchr.c ft_memcmp.c ft_memmove.c ft_memset.c \
      ft_putchar_fd.c ft_putendl_fd.c ft_putnbr_fd.c ft_putstr_fd.c \
      ft_atoi.c ft_itoa.c ft_tolower.c ft_toupper.c ft_split.c \
      ft_strchr.c ft_strdup.c ft_striteri.c ft_strjoin.c ft_strlcat.c \
      ft_strlcpy.c ft_strlen.c ft_strmapi.c ft_strncmp.c \
      ft_strnstr.c ft_strrchr.c ft_strtrim.c ft_substr.c \
      ft_lstadd_back.c ft_lstadd_front.c ft_lstclear.c ft_lstdelone.c \
      ft_lstiter.c ft_lstlast.c ft_lstmap.c ft_lstnew.c ft_lstsize.c \
      ft_printf.c ft_putchar.c ft_puthex_lower.c ft_puthex_upper.c \
      ft_putnbr.c ft_putptr.c ft_putstr.c ft_putunbr.c \
      get_next_line.c get_next_line_utils.c

OBJ = $(patsubst %.c,$(OBJ_DIR)/%.o,$(SRC))

all: $(NAME)

$(NAME): $(OBJ)
	@ar rcs $(NAME) $(OBJ)

$(OBJ_DIR)/%.o: %.c
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) -r $(OBJ_DIR)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
