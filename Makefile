# Unity: third_party/Unity (git submodule)
CC ?= gcc
CFLAGS = -std=c11 -Wall -Wextra -Werror -I include -I third_party/Unity/src

UNITY_SRC = third_party/Unity/src/unity.c
FACTORIAL_SRC = src/factorial.c
TEST_SRC = test/test_factorial.c

BUILD_DIR = build
TEST_BIN = $(BUILD_DIR)/test_factorial

.PHONY: all test clean

all: test

test: $(TEST_BIN)
	$(TEST_BIN)

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(TEST_BIN): $(TEST_SRC) $(FACTORIAL_SRC) $(UNITY_SRC) | $(BUILD_DIR)
	$(CC) $(CFLAGS) $(TEST_SRC) $(FACTORIAL_SRC) $(UNITY_SRC) -o $@

clean:
	rm -rf $(BUILD_DIR)
