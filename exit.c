#include "student.h"

void stud_exit(st *ptr)
{ 
    char op;
    printf("S/s: Save and Exit\n");
    printf("E/e: exit without save\n");
    printf("enter you choice: ");
    scanf(" %c",&op);

    switch(op)
    {
        case 'S':
        case 's':
            save_file(ptr);
            printf("the data is saved successfully");
            break;
        case 'E':
        case 'e':
            printf("the data is exist without saving");
            break;
	default:
                printf("[!] Invalid choice! Please enter a valid key from the menu.\n");

    }
}


