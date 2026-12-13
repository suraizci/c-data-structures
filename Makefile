# Build every src/*.c into a library, and every tests/test_*.c into its own test program.
CC      ?= cc
CFLAGS  := -std=c11 -Wall -Wextra -Werror -pedantic -g -Iinclude
SAN     := -fsanitize=address,undefined

SRC     := $(wildcard src/*.c)
TESTS   := $(patsubst tests/%.c,build/%,$(wildcard tests/test_*.c))

.PHONY: test clean

test: $(TESTS)
	@for t in $(TESTS); do ./$$t || exit 1; done
	@echo "All tests passed."

build/%: tests/%.c $(SRC) tests/test.h | build
	$(CC) $(CFLAGS) $(SAN) $< $(SRC) -o $@

build:
	mkdir -p build

clean:
	rm -rf build
