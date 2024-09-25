CC		= g++
SRC		= src/main.cpp
CFLAGS	= -W -Wall -Wextra 
OBJ		= $(SRC:.cpp=.o)
NAME	= talisman

all: $(NAME)

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $?

%.o: %.cpp
	$(CC) -c $(CFLAGS) $< -o $@
