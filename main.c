#include "student.h"

int main()
{
   st *hptr=loadfile();
   char op;
   while(1)
   {
    /*
    printf("****** student record menu *******\n");
    printf("A/a: Add the student\n");
    printf("D/d: delete the student record\n");
    printf("S/s: Show the data\n");
    printf("M/m : Modify a Record\n");
    printf("V/v : Save\n");
    printf("T/t : Sort the List\n");
    printf("E/e: Exit\n");
    printf("enter you choice: ");
    */
    printf("\t\t****** STUDENT RECORD MENU *******\n\n");

    // Print top border (centered with tabs)
    printf("\t\t+------------+-------------------------+\n");
    printf("\t\t|  choice    | Operation               |\n");
    // Print separator
    printf("\t\t+------------+-------------------------+\n");
    printf("\t\t| %-10s | %-23s |\n", "A / a", "Add the student");
    printf("\t\t| %-10s | %-23s |\n", "D / d", "Delete the student");
    printf("\t\t| %-10s | %-23s |\n", "S / s", "Show the data");
    printf("\t\t| %-10s | %-23s |\n", "M / m", "Modify a Record");
    printf("\t\t| %-10s | %-23s |\n", "V / v", "Save");
    printf("\t\t| %-10s | %-23s |\n", "T / t", "Sort the List");
    printf("\t\t| %-10s | %-23s |\n", "E / e", "Exit");
    // Print bottom border
    printf("\t\t+------------+-------------------------+\n\n");

    // Prompt aligned to the left
    printf("Enter your choice: ");
    scanf(" %c",&op);
switch(op)
    {
        case 'A':
        case 'a':
            stud_add(&hptr);
            break;
        case 'S':
        case 's':
            stud_show(hptr);
            break;
        case 'D':
        case 'd':
            stud_delete(&hptr);
            break;
        case 'E':
        case 'e':
            stud_exit(hptr);
            return 0;
            break;
        case 'M':
        case 'm':
            stud_mod(hptr);
            break;
        case 'T':
        case 't':
            stud_sort(hptr);
            break;
        case 'V':
        case 'v':
            save_file(hptr);
            printf("the data is saved successfully");
            break;
default:
                printf("[!] Invalid choice! Please enter a valid key from the menu.\n");
    }


   }
}

