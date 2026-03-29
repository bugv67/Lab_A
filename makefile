all:task0 my_acho encoder 

#  the exe file
encoder: encoder.o # only one file to link can to encoder : encoder.c
	gcc -m32 -g -Wall encoder.o -o encoder

encoder.o: encoder.c
	gcc -m32 -g -Wall -c encoder.c -o encoder.o

# ///////////////part 0////////////////
my_acho: my_acho.c
	gcc -m32 my_acho.c -o my_acho

task0: main.o adds.o number.o 
	gcc -m32 -g -Wall main.o adds.o number.o -o task0

main.o: main.c
	gcc -m32 -g -Wall -c main.c -o main.o
adds.o: adds.s   # nasm or gcc
	nasm -g -f elf -w+all adds.s -o adds.o
number.o: number.c
	gcc -m32 -g -Wall -c number.c -o number.o


clean:
	rm -f task0 my_acho encoder 
	rm -f *.o 