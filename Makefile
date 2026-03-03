# Makefile - Shell EAFITos
CC     = gcc
CFLAGS = -std=c11 -Wall -Wextra -I include
BUILD  = build
BIN    = eafitos

SRC_CORE     = src/core/main.c src/core/shell_loop.c src/core/parser.c
SRC_COMMANDS = src/commands/basic_commands.c src/commands/file_commands.c \
               src/commands/system_commands.c src/commands/advanced_commands.c
SRC_UTILS    = src/utils/memory_manager.c src/utils/error_handler.c src/utils/helpers.c

SOURCES = $(SRC_CORE) $(SRC_COMMANDS) $(SRC_UTILS)
OBJS    = $(patsubst src/%.c,$(BUILD)/%.o,$(SOURCES))

.PHONY: all build clean run

all: build

build: $(BUILD)/$(BIN)

$(BUILD)/$(BIN): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $(OBJS)

$(BUILD)/%.o: src/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c -o $@ $<

clean:
	rm -rf $(BUILD)

run: build
	./$(BUILD)/$(BIN)
