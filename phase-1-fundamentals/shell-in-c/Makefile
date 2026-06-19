CC      = cc
CFLAGS  = -Wall -Wextra -std=c11 -g

shell: main.c
	$(CC) $(CFLAGS) -o shell main.c

run: shell
	./shell

clean:
	rm -f shell

.PHONY: run clean
