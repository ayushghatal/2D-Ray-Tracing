CC=gcc
CFLAGS=-Wall -g
LDFLAGS=-lSDL2 -lm
TARGET=main

all: $(TARGET)

$(TARGET): main.c
	$(CC) $(CFLAGS) -o $(TARGET) main.c $(LDFLAGS)

clean:
	rm -f $(TARGET)
