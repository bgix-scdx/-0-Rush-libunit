CC = cc
CFLAGS = -Wall -Wextra -Werror
SOURCES =	tests/00_launcher.c\
			tests/01_basic_test.c\
			tests/02_nullchar_test.c\
			tests/03_strcrash_test.c\
			main.c

OBJECTS = $(SOURCES:%.c=%.o)
NAME = libft.a

%.o: %.c
	$(CC) -c $< -o $@ $(CFLAGS)

all: $(OBJECTS)
	ar rcs -o $(NAME) $^

clean:
	rm -f $(OBJECTS)

fclean:	clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus
