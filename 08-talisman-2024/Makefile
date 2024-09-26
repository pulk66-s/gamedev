CC		= g++
SRC		= src/main.cpp	 									\
		src/Board/Case/Case.cpp								\
		src/Board/Board.cpp									\
		src/Board/Direction.cpp								\
		src/Board/ClassicBoard.cpp							\
		src/Board/Cards/CardSet.cpp							\
		src/Board/Cards/Cards.cpp							\
		src/Board/Cards/Adventures.cpp						\
		src/Board/Cards/Adventures/DefaultAdventures.cpp	\
		src/Board/Cards/Spells.cpp							\
		src/Board/Cards/Markets.cpp							\
		src/Board/Cards/Card/Card.cpp						\
		src/Board/Cards/Card/Adventure.cpp					\
		src/Board/Cards/Card/Adventure/Mob.cpp				\
		src/Board/Cards/Card/Spell.cpp						\
		src/Board/Cards/Card/Market.cpp						\
		src/Player/Player.cpp								\
		src/Player/Class/Dwarf.cpp							\
		src/Player/Class/Assassin.cpp						\
		src/Player/Class/Class.cpp							\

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
