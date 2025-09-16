# Makefile simple pour compilation rapide
# Usage: make compile FILE=src/main.c EXEC=program

CC = gcc
CFLAGS = -W -Wall -std=c89 -pedantic -O2

compile:
	$(CC) $(CFLAGS) src/$(FILE) -o results/$(EXEC)

# Règle par défaut pour compiler main.c
all: compile FILE=main.c EXEC=program

clean:
	rm -f results/program *.o

.PHONY: compile all clean
