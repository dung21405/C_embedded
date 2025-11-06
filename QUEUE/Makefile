main: main.o queue.o sort.o
	gcc -o main main.o queue.o sort.o

main.o: main.c queue.h
	gcc -c main.c 

queue.o: queue.c queue.h
	gcc -c queue.c

sort.o: sort.c sort.h
	gcc -c sort.c
	
clean:
	rm -rf main.o queue.o sort.o
