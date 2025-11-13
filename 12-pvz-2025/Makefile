CC		:= gcc
CFLAGS	:= -W -Wall -Wextra -I./inc

NAME	:= pvz
SRCS	:= src/main.c 	\
	src/params.c 		\
	src/logger.c
OBJS	:= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@
	