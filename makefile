min:main.o stack.o queue.o linked_list.o
	gcc main.o stack.o queue.o linked_list.o -o min

main.o:main.c
	gcc -c main.c

stack.o:stack.c
	gcc -c stack.c

queue.o:queue.c
	gcc -c queue.c

linked_list.o:linked_list.c
	gcc -c linked_list.c


