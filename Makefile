CC = gcc
CFLAGS = -Iinclude

SRC = src/main.c src/operations.c
OBJ = main.o operations.o

all: calculatrice

calculatrice: $(OBJ)
	$(CC) $(OBJ) -o calculatrice

main.o: src/main.c
	$(CC) $(CFLAGS) -c src/main.c

operations.o: src/operations.c
	$(CC) $(CFLAGS) -c src/operations.c

clean:
	rm -f *.o calculatrice
