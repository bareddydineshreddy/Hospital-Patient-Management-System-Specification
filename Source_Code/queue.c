#include <stdio.h>
#include <stdlib.h>
#include "headers.h"

int *q=NULL, front=-1, rear=-1;


void queue(int x) {
    int *temp = realloc(q, (rear + 2) * sizeof(int));
    if (temp == NULL) {
        printf("Queue memory allocation failed\n");
        return;
    }
    q = temp;

    if (front == -1) {
        front = 0;
    }
    q[++rear] = x;
}

int dequeue() {
    if (front == -1 || front > rear) {
        return -1; // Queue is empty
    }
    int val = q[front++];
    if (front > rear) 
    {
	front = -1;
        rear = -1;
    }
    return val;
   // return q[front++];
}

void print_queue() {
    if (front == -1 || front > rear) {
        printf("No patients are waiting for consultation.\n");
        return;
    }

    printf("Patients waiting for consultation (IDs):\n ");
    for (int i = front; i <= rear; i++) {
//        printf("%d ", q[i]);
          search(q[i]);
    }
    printf("\n");
}

void free_q(){
	free(q);
	q = NULL;
    	front = -1;
	rear = -1;
}
