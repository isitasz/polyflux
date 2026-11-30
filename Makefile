CC = gcc
CFLAGS = -Wall -Wextra -Werror -std=c11 -g -Iinclude
LDFLAGS = -lm

SRC = src/main.c src/fila.c src/pilha.c src/cena.c
OBJ = $(SRC:.c=.o)
TARGET = polyflux

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^ $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)

.PHONY: all clean
