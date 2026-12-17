CC = gcc

CFLAGS = -Wall -Wextra -std=c11 -Iinclude -MMD -MP
CFLAGS += $(shell pkg-config --cflags glfw3 vulkan)

LDLIBS = $(shell pkg-config --libs glfw3 vulkan)

TARGET = build/DPEngine

SRC = $(wildcard src/*.c)
OBJ = $(patsubst src/%.c,build/%.o,$(SRC))
DEP = $(OBJ:.o=.d)

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $@ $(LDLIBS)

build/%.o: src/%.c | build
	$(CC) $(CFLAGS) -c $< -o $@

build:
	mkdir -p build

clear:
	rm -rf build

.PHONY: all clear

-include $(DEP)
