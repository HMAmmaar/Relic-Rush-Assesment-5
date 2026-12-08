CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic
LDFLAGS = -lncurses
TARGET = relic_rush
SRC = starterCode.c

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) $(LDFLAGS) -o $(TARGET)

clean:
	rm -f $(TARGET)
