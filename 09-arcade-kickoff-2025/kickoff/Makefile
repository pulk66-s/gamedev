CC	= g++
CFLAGS	= -W -Wall -Wextra -I./

SRC	= src/main.cpp	\
	src/engine.cpp
OBJ	= $(SRC:.cpp=.o)

SNAKE_SRC = lib/Game/Snake/game.cpp
SNAKE_OBJ = $(SNAKE_SRC:.cpp=.o)
SNAKE_SO = lib_arcade_snake.so

PACMAN_SRC = lib/Game/Pacman/game.cpp
PACMAN_OBJ = $(PACMAN_SRC:.cpp=.o)
PACMAN_SO = lib_arcade_pacman.so

SDL2_SRC = lib/Graphic/SDL2/lib.cpp
SDL2_OBJ = $(SDL2_SRC:.cpp=.o)
SDL2_SO = lib_arcade_sdl2.so

NCURSES_SRC = lib/Graphic/Ncurses/lib.cpp
NCURSES_OBJ = $(NCURSES_SRC:.cpp=.o)
NCURSES_SO = lib_arcade_ncurses.so


NAME = arcade

all: $(NAME) games libs

clean:
	$(RM) $(OBJ) $(SNAKE_OBJ) $(PACMAN_OBJ) $(SDL2_OBJ) $(NCURSES_OBJ)

fclean: clean
	$(RM) $(NAME) $(SNAKE_SO) $(PACMAN_SO) $(SDL2_SO) $(NCURSES_SO)

games: pacman snake

snake: $(SNAKE_SO)

pacman: $(PACMAN_SO)

libs: sdl2 ncurses

sdl2: $(SDL2_SO)

ncurses: $(NCURSES_SO)

$(SDL2_SO): $(SDL2_OBJ)
	$(CC) -shared $(CFLAGS) $? -o $@ $(shell sdl2-config --libs)

$(NCURSES_SO): $(NCURSES_OBJ)
	$(CC) -shared $(CFLAGS) $? -o $@ -lncurses

$(SNAKE_SO): $(SNAKE_OBJ)
	$(CC) -shared $(CFLAGS) $? -o $@

$(PACMAN_SO): $(PACMAN_OBJ)
	$(CC) -shared $(CFLAGS) $? -o $@

run:
	./$(NAME) -g $(SNAKE_SO) -g $(PACMAN_SO) -l $(SDL2_SO) -l $(NCURSES_SO)

re: fclean all

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $? -o $@

src/%.o: src/%.cpp
	$(CC) $(CFLAGS) $< -c -o $@

lib/%.o: lib/%.cpp
	$(CC) -fPIC $(CFLAGS) $< -c -o $@

lib/Graphic/SDL2/%.o: lib/Graphic/SDL2/%.cpp
	$(CC) -fPIC $(CFLAGS) $(shell sdl2-config --cflags) $< -c -o $@

lib/Graphic/Ncurses/%.o: lib/Graphic/Ncurses/%.cpp
	$(CC) -fPIC $(CFLAGS) -lncurses $< -c -o $@
