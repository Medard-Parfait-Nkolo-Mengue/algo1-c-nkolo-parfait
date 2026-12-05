CC = gcc
CFLAGS = -Wall -Wextra -std=c11
LDLIBS = -lm

ifeq ($(OS),Windows_NT)
EXT = .exe
RM = rmdir /s /q 
else
EXT =
RM = rm -rf 
endif

SOURCES = $(wildcard exercices/ex*.c)
EXECUTABLES = $(patsubst exercices/%.c,bin/%$(EXT),$(SOURCES))

all: $(EXECUTABLES)

bin/%$(EXT): exercices/%.c | bin
	$(CC) $(CFLAGS) $< -o $@ $(LDLIBS)

bin:
	mkdir -p bin

ex%: bin/ex%$(EXT)
	@echo "Exercice $* compile : bin/ex$*$(EXT)"

clean:
	$(RM) -rf bin

.PHONY: all clean
