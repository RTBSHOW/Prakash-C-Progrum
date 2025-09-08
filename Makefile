all: main

CC = clang
override CFLAGS += -g -Wno-everything -pthread -lm

# Default file to compile if no FILE specified
DEFAULT_SRC = Linked\ List/insert_at_first.c

# Allow specifying which file to compile: make FILE=filename.c
ifdef FILE
	MAIN_SRC = $(FILE)
else
	MAIN_SRC = $(DEFAULT_SRC)
endif

HEADERS = $(shell find . -name '.ccls-cache' -type d -prune -o -type f -name '*.h' -print)

main: $(HEADERS)
	$(CC) $(CFLAGS) $(MAIN_SRC) -o "$@"

main-debug: $(HEADERS)
	$(CC) $(CFLAGS) -O0 $(MAIN_SRC) -o "$@"

clean:
	rm -f main main-debug

# Quick targets for your common files
insert_at_first:
	$(CC) $(CFLAGS) "Linked List/insert_at_first.c" -o main

traversal:
	$(CC) $(CFLAGS) "Linked List/Traversal.c" -o main

insert_at_last:
	$(CC) $(CFLAGS) "Linked List/insertAtLast.c" -o main