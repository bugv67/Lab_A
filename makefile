all:
#	 gcc -m32 my_acho.c -o my_acho   //part 0
	gcc -m32 encoder.c -o encoder    
	
my_acho: my_acho.c
	gcc -m32 my_acho.c -o my_acho
encoder: encoder.c
	gcc -m32 encoder.c -o encoder

clean:
	rm -f my_acho