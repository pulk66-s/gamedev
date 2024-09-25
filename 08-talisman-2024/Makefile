CC		= g++
SRC		= src/main.cpp	 				\
		src/Board/Case/Case.cpp			\
		src/Board/Board.cpp				\
		src/Board/Direction.cpp			\
		src/Board/ClassicBoard.cpp		\
		src/Player/Player.cpp			\
		src/Card/Card.cpp				\
		src/Player/Class/Class.cpp		\
		src/Player/Class/Dwarf.cpp		\
		src/Player/Class/Assassin.cpp	\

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
