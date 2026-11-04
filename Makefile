CC = cc
CFLAGS = -Wall -Wextra -Werror -D BUFFER_SIZE=10 -g
NAME = get_next_line.a

SOURCES = \
main.c\
get_next_line_utils.c\
get_next_line.c\




OBJECTS = $(SOURCES:.c=.o)

all: $(NAME)

bonus: all

$(NAME): $(OBJECTS)
	ar rcs $(NAME) $(OBJECTS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus
