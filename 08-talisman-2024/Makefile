CC		= g++
SRC		= src/main.cpp	 		\
		src/Board/Case.cpp		\
		src/Board/Board.cpp		\
		src/Player/Player.cpp	\
		src/Card/Card.cpp
CFLAGS	= -W -Wall -Wextra -I./src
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
