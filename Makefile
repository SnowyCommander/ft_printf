NAME = libftprintf.a
CC = cc
FLAGS = -Wall -Wextra -Werror
SOURCES = ft_print_string.c ft_print_nbr.c ft_print_hex.c ft_printf.c

OBJECTS = $(SOURCES:.c=.o)

all: $(NAME)

$(NAME): $(OBJECTS)
	ar crs $(NAME) $(OBJECTS)

%.o: %.c ft_printf.h
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re