CC = cc
FLAGS = -Wextra -Werror -Wall
TARGET = ft_hexdump
SRCS = $(wildcard *.c)
OBJECTS = $(SRCS:.c=.o)

all:$(TARGET)

%.o:%.c
	$(CC) $(FLAGS) -c $< -o $@

$(TARGET): $(OBJECTS)
	$(CC) $^ -o $@

clean:
	rm -f $(OBJECTS)

fclean: clean
	rm -f $(TARGET)

re:clean all

.PHONY: all re clean fclean
