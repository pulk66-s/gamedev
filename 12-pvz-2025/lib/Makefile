CC = gcc
CFLAGS = -Wall -Wextra -fPIC -I../inc
LDFLAGS = -shared
SDL2_FLAGS = $(shell pkg-config --cflags --libs sdl2)

TARGET = libsdl2_frontend.so
SRC = sdl2_frontend.c

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(LDFLAGS) -o $@ $< $(SDL2_FLAGS)

clean:
	rm -f $(TARGET)

.PHONY: all clean
