main: main.o mul_queue.o
	gcc -o main main.o mul_queue.o

main.o: main.c mul_queue.h
	gcc -c main.c 

mul_queue.o: mul_queue.c mul_queue.h
	gcc -c mul_queue.c

clean:
	rm -rf main.o mul_queue.o