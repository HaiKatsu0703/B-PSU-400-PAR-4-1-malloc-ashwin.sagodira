##
## EPITECH PROJECT, 2022
## Epitech [WSL: Ubuntu]
## File description:
## Makefile
##

SRC	=	src/malloc.c	\
		src/calloc.c	\
		src/realloc.c	\
		src/reallocarray.c	\
		src/free.c

OBJ = $(SRC:.c=.o)

CFLAGS += -Werror -Wextra -I./include -g

LIB	=	-L./lib/my -lmy

NAME = libmy_malloc.so

$(NAME):	$(OBJ)
		gcc -shared -o $(NAME) $(OBJ)

all:	$(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re:	fclean all

.PHONY: all clean fclean re