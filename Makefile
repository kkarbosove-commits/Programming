CC = gcc
# -fsanitize=address может немного замедлять программу -> убрать его в конце
CFLAGS = -Wall -Wextra -g -fsanitize=address -I.
SRC = main.c messages/messages.c
OUT = main

build:
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

run: build
	./$(OUT)
