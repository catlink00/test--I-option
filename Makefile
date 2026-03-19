##
## EPITECH PROJECT, 2025
## Template
## File description:
## Makefile
##

SRCFILE	=	src_list.txt

NAME	=	tail

CC:=	epiclang -Iinclude

SRC	=	$(shell cat $(SRCFILE))

OBJ	=	$(SRC:.c=.o)

HEADERS =	$(addprefix include/, $(addsuffix .h, $(NAME)))

all:	$(NAME)

properly: all
	make clean

$(NAME):	$(OBJ)
	epiclang -o $(NAME) $(OBJ) $(LIB_LINK)

clean:
	rm -f $(OBJ)
	find -name '*~' -delete
	find -name  "#*#" -delete

fclean: clean
	rm -f $(NAME)

re: fclean all

reproperly: fclean properly

.PHONY: all clean fclean test_epiclang re reproperly properly
