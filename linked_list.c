#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "headers.h"
//sll *head = NULL;

int c=0;
typedef struct st {
    int patient_id;
    char name[20];
    int age;
    char reason[20];
    struct st *next;
}sll;

sll *head=NULL;

void add_patient() {
    sll *node = malloc(sizeof(sll));
    if (node == NULL) {
        printf("Memory allocation failed\n");
        return;
    }

    node->patient_id = c++;

    printf("Enter Name: ");
    fgets(node->name, sizeof(node->name), stdin);
    node->name[strcspn(node->name, "\n")] = '\0';

    printf("Enter Age: ");
    scanf("%d", &node->age);
    while (getchar() != '\n');

    printf("Enter Reason: ");
    fgets(node->reason, sizeof(node->reason), stdin);
    node->reason[strcspn(node->reason, "\n")] = '\0';

    node->next = NULL;

    if (head == NULL) {
        head = node;
    } else {
        sll *temp;
        for (temp = head; temp->next != NULL; temp = temp->next);
        temp->next = node;
    }

    queue(node->patient_id);
}
void patients_list() {
    if (head == NULL) {
        printf("List is empty\n\n");
        return;
    }
    printf("Patient_id | Name | Age | Reason\n");
    for (sll *temp = head; temp != NULL; temp = temp->next) {
        printf("| %d | %s | %d | %s\n", temp->patient_id, temp->name, temp->age, temp->reason);
    }
    printf("\n");
}

void search(int id){

        if(id < 0 || id >= c || head == NULL){
                printf("No patient exists with %d\n",id);
                return ;
        }
        sll *temp;
        for(temp=head;temp!=NULL;temp=temp->next){
                if(temp->patient_id == id)
                {
                        printf("Patient Name: %s\n",temp->name);
                        printf("Age: %d\n",temp->age);
                        printf("Reason: %s\n",temp->reason);

                }
        }
        printf("\n");

}

void free_sll() {
    sll *temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

