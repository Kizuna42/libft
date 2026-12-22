# Test runner for libft (not part of the 42 submission).
# Builds every source together with the tests under ASan/UBSan.

CC ?= cc
ROOT = ..
CFLAGS = -Wall -Wextra -Werror -g -I$(ROOT) \
	-fsanitize=address,undefined -fno-sanitize-recover=all

# ft_lstnew is built with malloc renamed to test_malloc (test_main.c), so the
# tests can make a chosen node allocation fail.
LSTNEW = $(ROOT)/src/ft_lst/ft_lstnew_bonus.c
LSTNEW_OBJ = ft_lstnew_test.o

SRCS = $(filter-out $(LSTNEW), $(wildcard $(ROOT)/src/*/*.c))
BIN = test_libft

all: test

$(BIN): test_main.c $(SRCS) $(LSTNEW_OBJ) $(ROOT)/libft.h
	$(CC) $(CFLAGS) -DTEST_BONUS test_main.c $(SRCS) $(LSTNEW_OBJ) -o $(BIN)

$(LSTNEW_OBJ): $(LSTNEW) $(ROOT)/libft.h
	$(CC) $(CFLAGS) -Dmalloc=test_malloc -c $(LSTNEW) -o $@

test: $(BIN)
	./$(BIN)

clean:
	rm -f $(BIN) $(LSTNEW_OBJ)

.PHONY: all test clean
