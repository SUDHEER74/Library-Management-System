library: main.c library.c file.c library.h
	gcc main.c library.c file.c -o library

clean:
	rm -f library
