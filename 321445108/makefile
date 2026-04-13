# Default target
all: encoder

encoder: encoder.o
	gcc -m32 -g -Wall encoder.o -o encoder

encoder.o: encoder.c
	gcc -m32 -g -Wall -c encoder.c -o encoder.o

clean:
	rm -f encoder *.o