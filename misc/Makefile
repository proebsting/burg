# Builds the instruction selector described by code.burg.txt.
# Run "make burg" in the parent directory first.

BURG	= ../burg
CFLAGS	= -g -std=c99 -Wall -Wextra -pedantic

all: test

code.c: code.burg.txt $(BURG)
	$(BURG) -I code.burg.txt -o code.c

code: code.c
	$(CC) $(CFLAGS) -o code code.c

test: code
	./code <sample.in | cmp - sample.out

clean:
	rm -f code code.c
	rm -rf *.dSYM

.PHONY: all test clean
