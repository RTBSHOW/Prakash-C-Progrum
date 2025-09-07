all: main

CC = clang
override CFLAGS += -g -Wno-everything -pthread -lm

MAIN_SRC = Linked\ List/insert_at_first.c
HEADERS = $(shell find . -name '.ccls-cache' -type d -prune -o -type f -name '*.h' -print)

main: $(HEADERS)
	$(CC) $(CFLAGS) $(MAIN_SRC) -o "$@"

main-debug: $(HEADERS)
	$(CC) $(CFLAGS) -O0 $(MAIN_SRC) -o "$@"

clean:
	rm -f main main-debug