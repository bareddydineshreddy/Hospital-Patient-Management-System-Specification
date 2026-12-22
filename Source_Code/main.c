#include <stdio.h>
#include <stdlib.h>
#include "headers.h"
//#include "defines.h"
int main(){
	int op,id;
    printf("---------Hospital Patient Management System Specification----------\n");

    do{
        printf("\nEnter option:\n");
        printf("1. Register patient\n2. Patient list\n3. Consultation pending list\n4. Send to consult\n5. Search Patient\n6. Consultation done list\n7. Exit\n");

        if (scanf("%d", &op) != 1) {
            while (getchar() != '\n');
            continue;
        }

        while (getchar() != '\n');

        switch (op) {
            case 1: add_patient(); break;
            case 2: patients_list(); break;
            case 3: print_queue(); break;
            case 4: stack(); break;
            case 5: printf("Enter Patient Id:");
                    scanf("%d",&id);
                    search(id);
                    break;
            case 6: print_stack();break;
            case 7: printf("Exiting...\n");
		    free_q();
		    free_s();
		    free_sll();
                    break;
            default: printf("Invalid option.\n");
        }
    }while (op != 7);

    return 0;
}
