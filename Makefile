
CC = gcc
CFLAGS = -Wall -std=c99

OBJS = main.o CountryGame.o PrintList.o
TARGET = geography

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(TARGET)

main.o: main.c helper.h
	$(CC) $(CFLAGS) -c main.c

CountryGame.o: CountryGame.c helper.h
	$(CC) $(CFLAGS) -c CountryGame.c

PrintList.o: PrintList.c helper.h
	$(CC) $(CFLAGS) -c PrintList.c

clean:
	rm -f $(OBJS) $(TARGET)
