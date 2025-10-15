#stores gcc compilier as variable for use 
CC=gcc

#creates a executable using the given target files
task1: task1.c
	$(CC) task1.c -o task1
task2: task2.c
	$(CC) task2.c -o task2
runT1:
	./task1
runT2:
	./task2
#clears all .o files and the created main executable
clean:
	rm -rf *.o task1 task2