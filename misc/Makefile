# Builds the instruction selector described by alpha-isel.gr.
# Run "make burg" in the parent directory first.

BURG	= ../burg
CFLAGS	= -g -std=c99 -Wall -Wextra -pedantic

all: test

alpha-isel.c: alpha-isel.gr $(BURG)
	$(BURG) -I alpha-isel.gr -o alpha-isel.c

alpha-isel: alpha-isel.c
	$(CC) $(CFLAGS) -o alpha-isel alpha-isel.c

test: alpha-isel
	./alpha-isel <sample.in | cmp - sample.out

clean:
	rm -f alpha-isel alpha-isel.c
	rm -rf *.dSYM

.PHONY: all test clean
