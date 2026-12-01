CC = gcc
CFLAGS = -Wall -Wextra -std=c11
LDLIBS = -lm

ifeq ($(OS),Windows_NT)
EXT = .exe
else
EXT =
endif

SOURCES = $(wildcard exercices/ex*.c)
EXECUTABLES = $(patsubst exercices/%.c,bin/%$(EXT),$(SOURCES))

all: $(EXECUTABLES)

bin/%$(EXT): exercices/%.c | bin
	$(CC) $(CFLAGS) $< -o $@ $(LDLIBS)

bin:
	mkdir -p bin

clean:
	rm -rf bin

.PHONY: all clean
