##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## Makefile
##

NAME	=	libmy.a

SRC	=	sources/sum_numbers.c	\
		sources/sum_strings_length.c	\
		sources/disp_stdarg.c

OBJ	=	$(SRC:.c=.o)

$(NAME) : $(OBJ)
	ar rc $(NAME) $(OBJ)

all: $(NAME)

clean:
	rm -f *~
	rm -f *#

fclean: clean
	rm -f $(NAME)
	rm -f $(OBJ)

re : fclean all
