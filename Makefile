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

NAME_EXEC = my_malloc

$(NAME):	$(OBJ)
		gcc -shared -o $(NAME) $(OBJ)

all:	$(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

exe:
	gcc -L./ -o $(NAME_EXEC) src/main.c -l$(NAME_EXEC)

fclean_bis: fclean
	rm -f $(NAME_EXEC)

re:	fclean all

.PHONY: all clean fclean re