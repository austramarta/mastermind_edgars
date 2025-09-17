CFLAGS = -Wall -Wextra -Werror

all: my_mastermind

my_mastermind: main.o gameplay.o guess_handling.o game_settings.o utility_functions.o
	gcc $(CFLAGS) -o my_mastermind main.o gameplay.o guess_handling.o game_settings.o utility_functions.o

main.o: main.c
	gcc $(CFLAGS) -c main.c

gameplay.o: gameplay.c
	gcc $(CFLAGS) -c gameplay.c	

guess_handling.o: guess_handling.c
	gcc $(CFLAGS) -c guess_handling.c

game_settings.o: game_settings.c
	gcc $(CFLAGS) -c game_settings.c

utility_functions.o: utility_functions.c
	gcc $(CFLAGS) -c utility_functions.c

clean:
	rm -f *.o

fclean: clean
	rm -f my_mastermind

re: fclean all
