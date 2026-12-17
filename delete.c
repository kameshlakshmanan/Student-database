#include "student.h"

void stud_delete(st **ptr)
{
    char op;
    printf("R/r : Delete using Roll Number\n");
    printf("N/n : Delete using Name\n");
    printf("Enter Your Choice: ");
    scanf(" %c",&op);
    switch(op)
    {
        case 'R':
        case 'r':
	{
            int n;
            printf("enter the roll number to delete\n");
            scanf("%d",&n);
            delete_roll(ptr,n);
            break;
	}
        case 'N':
        case 'n':
	{
        char name[50];
        printf("enter the student name to delete\n");
        scanf(" %[^\n]",name);
        int count=search_name_count((*ptr),name);
        if(count == 0)
        {
            printf("the student record not exist\n");
            return;
        }
        
        else
        {
            if(count == 1)
            {
            st *temp=ret_node_name((*ptr),name);
            int n=temp->roll;
            delete_roll(ptr,n);
            }
	    else
	    {
            search_name((*ptr),name);
            int n;
             printf("enter which roll number you want to delete:\n");
            scanf("%d",&n);
            delete_roll(ptr,n);
	    }
        }
	break;
      }
	default:
                printf("[!] Invalid choice! Please enter a valid key from the menu.\n");

	
    }
}

void delete_roll(st **ptr,int n)
{
 st *prev,*cur;
 if (*ptr == NULL)
{
    printf("There is no data to delete.\n");
    return;
}

else if((*ptr)->roll == n)
 {
    cur=(*ptr);
    (*ptr)=cur->next;
 }  
 else
 {
    prev=NULL;
    cur=(*ptr);
    while(cur->roll != n)
    {
        if(cur->next == 0)
        {
            printf("the student detail is not exist \n");
            return;
        }
        prev=cur;
        cur=cur->next;
    }
    prev->next=cur->next;
 }  

 free(cur);
 cur=NULL;
}


