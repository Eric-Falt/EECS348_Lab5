CC=gcc

CFLAGS= -c -Wall -std=c11

all: SalesReport

SalesReport: SalesReport.o
	$(CC) SalesReport.o -o SalesReport

SalesReport.o: SalesReport.c
	$(CC) $(CFLAGS) SalesReport.c

clean:
	rm -rf *.o SalesReport