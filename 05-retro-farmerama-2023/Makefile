CC			= g++

SRC			= src/main.cpp \
			src/Lib/SDL2/Window.cpp \
			src/Lib/SDL2/Event.cpp \
			src/Lib/SDL2/Renderer.cpp \
			src/Lib/SDL2/SDL2.cpp \
			src/Lib/SDL2/Graphic/Rect.cpp \
			src/Lib/SDL2/Graphic/Texture.cpp \
			src/Lib/SDL2/Graphic/Sprite.cpp \
			src/Lib/SDL2/Graphic/Drawable.cpp \
			src/Screen/Screen.cpp \
			src/Screen/MainScreen.cpp \
			src/Game/Game.cpp \
			src/Game/Context/Buildings.cpp \
			src/Game/Building/Building.cpp \
			src/Game/Building/Farm.cpp \
			src/UI/Button/Button.cpp \
			src/UI/Button/RectBtn.cpp

OBJ			= $(SRC:.cpp=.o)
INCLUDES	= -I src/Lib -I src/
DEBUG		= -W -Wall -Wextra -g3
CPPFLAGS	= $(DEBUG) $(INCLUDES) -I/usr/include/SDL2 -D_REENTRANT -lSDL2
NAME		= farmerama_retro

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(OBJ) -o $(NAME) $(CPPFLAGS)

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

