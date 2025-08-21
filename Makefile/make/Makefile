CFLAGS = -Wno-implicit-function-declaration

all:final

final:main.o hello.o
	@echo "Linking and producing the final output" 
	gcc $(CFLAGS) main.o hello.o -o final

main.o:main.c 
	@echo "Compiling main file"
	gcc $(CFLAGS) -c main.c 

hello.o:hello.c 
	@echo "Compiling hello file"
	gcc $(CFLAGS) -c hello.c

clean:
	@echo "Removing all the files"
	rm main.o hello.o final