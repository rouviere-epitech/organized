##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Create a makefile
##

SRC 	= 	libshell/libshell.a \
			lib/my_putstr.c \
			lib/del_in_list.c \
			lib/print_list.c \
			lib/push_to_list.c \
			lib/sort_a_list.c \
			lib/purge_list.c \
			lib/merge_sort.c

CC 		=	epiclang -g3 -Wall -Wextra

BIN		= 	organized

all:
		$(CC) -o $(BIN) organized.c $(SRC)

clean:
		rm -f $(BIN)

fclean:		clean
		rm -f $(BIN)

re: 		fclean all
