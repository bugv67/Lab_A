all:
	gcc -m32 my_acho.c -o my_acho
	
my_acho: my_acho.c
	gcc -m32 my_acho.c -o my_acho

clean:
	rm -f my_acho