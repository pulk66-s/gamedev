CC			= g++
INCLUDES	= -Isrc/Classes
SDL2_FLAGS	= -lSDL2 -lSDL2_image -lSDL2_ttf
DEBUG_FLAGS	= -g3 -fsanitize=address
CPPFLAGS	= -Wall -Wextra -Werror $(INCLUDES) $(SDL2_FLAGS) $(DEBUG_FLAGS)
NAME		= GameEngine

UTILS_PATH	= src/Classes/Utils
SDL2_PATH	= src/Classes/Lib/SDL2
SRC			= src/main.cpp \
			$(SDL2_PATH)/SDL2.cpp \

OBJ			= $(SRC:.cpp=.o)

all: $(OBJ)
	$(CC) $(OBJ) $(CPPFLAGS) -o $(NAME)

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all