CC = gcc

CFLAGS = -c -Wall

all: MatrixManipulation

MatrixManipulation: MatrixManipulation.o
	$(CC) MatrixManipulation.o -o MatrixManipulation

MatrixManipulation.o: MatrixManipulation.c
	$(CC) $(CFLAGS) MatrixManipulation.c

clean:
	rm -f *.o MatrixManipulation