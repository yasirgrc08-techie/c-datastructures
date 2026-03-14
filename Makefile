CC = gcc
CFLAGS = -Wall -Wextra -std=c11
SRC = src/main.c
OUT = dsa_demo

all: $(OUT)

$(OUT): $(SRC)
	$(CC) $(CFLAGS) -o $(OUT) $(SRC)

run: $(OUT)
	./$(OUT)

clean:
	rm -f $(OUT)

.PHONY: all run clean
