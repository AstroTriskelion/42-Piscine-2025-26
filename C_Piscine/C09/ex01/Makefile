# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/30 14:14:01 by jcrespo-          #+#    #+#              #
#    Updated: 2025/10/02 19:07:35 by jcrespo-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCDIR = srcs
INCDIR = includes
OBJDIR = $(SRCDIR)

SRC = ft_putchar.c ft_putstr.c ft_strcmp.c ft_strlen.c ft_swap.c

OBJ = $(addprefix $(OBJDIR)/, $(SRC:.c=.o))
HEADERS = $(INCDIR)ft.h

NAME = libft.a

all: $(NAME)

$(NAME): $(OBJ)
	@echo "Creating library $(NAME)..."
	ar rcs $(NAME) $(OBJ)

$(OBJDIR)/%.o: $(SRCDIR) /%.c $(HEADERS)
	@echo "Compiling $<..."
	$(cc) $(CFLAGS) -I $(INCDIR)-c $< -o $@

clean:
	@echo "Cleaning object files ..."
	rm -f $(OBJ)

fclean: clean
	@echo "Removing library $(NAME)..."
	rm -f $(NAME)

re: fclean  all