##
## EPITECH PROJECT, 2024
## Makefile
## File description:
## The make file
##

SRC	=	./*.c

FOLDER	=	./lib/my/

NAME	=	setting_up

all:
	make -C $(FOLDER) all
	gcc $(SRC) -L ./lib/my/ -lmy -o $(NAME) -W -Wall -Wextra -Werror -g3

clean:
	make -C $(FOLDER) clean

fclean:
	make -C $(FOLDER) fclean
	rm -f $(NAME)

re: fclean all
