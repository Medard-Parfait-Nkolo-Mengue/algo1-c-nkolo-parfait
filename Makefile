CC = gcc
CFLAGS = -Wall -Wextra -std=c11
LDLIBS = -lm

SOURCES = $(wildcard exercices/ex*.c)
EXECUTABLES = $(patsubst exercices/%.c,bin/%,$(SOURCES))

all: $(EXECUTABLES)

bin/%: exercices/%.c | bin
	$(CC) $(CFLAGS) $< -o $@ $(LDLIBS)

bin:
	mkdir -p bin

.PHONY: all
