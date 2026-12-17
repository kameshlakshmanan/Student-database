#include "student.h"

void stud_mod(st *ptr)
{
    char op;
    printf("R/r : Roll Number\n");
    printf("N/n : Name\n");
    printf("P/p : Percentage\n");
    printf("Enter Your Choice: ");
    scanf(" %c",&op);
    switch(op)
    {
        case 'R':
        case 'r':
	{
            int n;
            printf("enter the roll number to modify: ");
            scanf("%d",&n);
            st *temp=ret_node_roll(ptr,n);
            if(temp==0)
            {
                printf("the number not exist\n");
                return;
            }
            else
            {
                mod_by_roll(temp);
            }
            break;
	}
        case 'N':
        case 'n':
	{
            char name[50];
            printf("enter the name:");
            scanf(" %[^\n]",name);
            int count=search_name_count(ptr,name);
            if(count == 0)
                printf("the name not exist");
            
            else if(count == 1)
            {
                st* temp=ret_node_name(ptr,name);
                char name[50];
                printf("enter the new name: ");
                scanf(" %[^\n]",name);
                strcpy(temp->name,name);
            }
            else
            {
                int n;
                search_name(ptr,name);
                printf("enter the roll number to modify: ");
                scanf("%d",&n);
                st *temp=ret_node_roll(ptr,n);
                char name[50];
                printf("enter the new name: ");
                scanf(" %[^\n]",name);
                strcpy(temp->name,name);
            }

            /*
            else
            {
                if(count == 1)
                    st *temp=ret_node_name(ptr,name);
                else
                {
                     int n;
                    search_name(ptr,name);
                    printf("enter the roll number to delete: ");
                    scanf("%d",&n);
                    st *temp=ret_node_roll(ptr,n);
                }
                char name[20];
                printf("enter the name to modify: ");
                scanf("%s",name);
                strcpy(ptr->name,name);
            }
                */
               break;
	}
        case 'P':
        case 'p':
	{
            float mark;
            printf("enter the percentage:");
            scanf("%f",&mark);
            int c=percentage_count(ptr,mark);
            if(c == 0)
                printf("the percentage not exist");
            
            else if(c == 1)
            {
                st* temp=ret_node_percentage(ptr,mark);
                float modify_mark;
                printf("enter the new percentage:");
                scanf("%f",&modify_mark);
                temp->percentage=modify_mark;
            }
            else
            {
                int n;
                search_percentage(ptr,mark);
                printf("enter the roll number to modify: ");
                scanf("%d",&n);
                st *temp=ret_node_roll(ptr,n);
                float modify_mark;
                printf("enter the new percentage:");
                scanf("%f",&modify_mark);
                temp->percentage=modify_mark;
            }  
            break;
	}
	default:
                printf("[!] Invalid choice! Please enter a valid key from the menu.\n");
	
    }
}

void mod_by_roll(st *ptr)
{
    char op;
    printf("N/n : Name\n");
    printf("P/p : Percentage\n");
    printf("Enter Your Choice: ");
    scanf(" %c",&op);
    switch (op)
    {
        case 'N':
        case 'n':
		{
            char name[50];
            printf("enter the new name: ");
            scanf(" %[^\n]",name);
            strcpy(ptr->name,name);
            break;
		}
        case 'P':
        case 'p':
		{
            float mark;
            printf("enter the new percentage: ");
            scanf("%f",&mark);
            ptr->percentage=mark;
            break;
		}
	default:
                printf("[!] Invalid choice! Please enter a valid key from the menu.\n");

    }
}

