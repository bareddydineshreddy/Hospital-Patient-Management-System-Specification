#include <stdio.h>
#include <stdlib.h>
#include "headers.h"


int *s=NULL, top=-1;
void stack() {
    int id = dequeue();
    if (id == -1) {
        printf("No patients in queue to send for consultation.\n");
        return;
    }

    int *temp = realloc(s, (top + 2) * sizeof(int));
    if (temp == NULL) {
        printf("Stack memory allocation failed\n");
        return;
    }
    s = temp;

    s[++top] = id;
    printf("Patient ID %d sent to consultation.\n", id);
}

void print_stack(){
        if(top==-1){
                printf("No patients consultation done till now...\n");
                return;
        }
        int i=top;
        printf("Recentlly Consulted patients\n");
        while(i>=0){
                search(i--);
                //printf("%d ",i--);
        }
}

void free_s(){
	free(s);
	s=NULL;
	top=-1;
}
