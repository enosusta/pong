CC = gcc
CFLAGS = -std=c17 -Wall -Wextra -g
LDLIBS = -lraylib -lGL -lm -lpthread -ldl -lrt -lX11

TARGET = pong
SRC = main.c

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET) $(LDLIBS)

.PHONY: run clean

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)