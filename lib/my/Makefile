##
## EPITECH PROJECT, 2024
## Makefile
## File description:
## The make file
##

SRC	=	$(shell find . -name "*.c")

all: copyh compile

compile:
	gcc -c $(SRC)
	ar rc libmy.a *.o
	cp libmy.a ../../

copyh:
	cp my.h ../../include/

clean:
	rm -f *.o

fclean: clean
	rm -f libmy.a
	rm -f ../../include/my.h
	rm -f ../../libmy.a

re: fclean all
