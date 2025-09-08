all: main

CC = clang
override CFLAGS += -g -Wno-everything -pthread -lm

HEADERS = $(shell find . -name '.ccls-cache' -type d -prune -o -type f -name '*.h' -print)

main: $(HEADERS)
	$(CC) $(CFLAGS) $(MAIN_SRC) -o "$@"

main-debug: $(HEADERS)
	$(CC) $(CFLAGS) -O0 $(MAIN_SRC) -o "$@"

clean:
	rm -f main main-debug

# Automatic file detection - compiles the most recently modified .c file
auto:
	@echo "Finding most recently modified C file..."
	@LATEST_FILE=$$(find "Linked List" -name "*.c" -type f -exec stat -c "%Y %n" {} \; | sort -nr | head -1 | cut -d' ' -f2-); \
	echo "Compiling: $$LATEST_FILE"; \
	$(CC) $(CFLAGS) "$$LATEST_FILE" -o main

# Quick targets for your common files
insert_at_first:
	$(CC) $(CFLAGS) "Linked List/insert_at_first.c" -o main

traversal:
	$(CC) $(CFLAGS) "Linked List/Traversal.c" -o main

insert_at_last:
	$(CC) $(CFLAGS) "Linked List/insertAtLast.c" -o main

insert_at_index:
	$(CC) $(CFLAGS) "Linked List/insertAtIndex.c" -o main

delete_last_node:
	$(CC) $(CFLAGS) "Linked List/deleatLastNode.c" -o main