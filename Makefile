##
## EPITECH PROJECT, 2024
## scene_lib
## File description:
## Makefile
##

SRC = 

NAME = libscenes

CC = gcc
OBJ = $(SRC:.c=.o)
CFLAGS = -Wall -Werror -g3
CSFML_LIBS = -lcsfml-window -lcsfml-system -lcsfml-graphics
LDFLAGS = -I./include/ -L./lib/ -lmyprintf -lm -lpthread $(CSFML_LIBS)

all: $(NAME)

$(NAME): make_libs
	ar -rc $(NAME) $(OBJ)

$(TEST_BIN): make_libs
	$(CC) $(CFLAGS) -o $(TEST_BIN) $(TEST_SRC) $(TEST_LDFLAGS)

%.o : %.c
	$(CC) $(CFLAGS) -c $< -o $@ $(LDFLAGS)

clean:
	rm -f *.gc*
	$(MAKE) -C ./lib/ clean

fclean: clean
	rm -f $(NAME)
	rm -f $(TEST_BIN)
	$(MAKE) -C ./lib/ fclean

re: fclean $(NAME)

compile:
	$(CC) $(CFLAGS) main.c -L. -lscenes -I./include/

make_libs:
	$(MAKE) -C ./lib/ make_libs
