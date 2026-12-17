#include "student.h"

void search(st *ptr)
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
                 break;
        case 'N':
        case 'n':
		{
                char name[50];
                printf("enter the name for search: ");
                scanf("%s",name);
                search_name(ptr,name);
                break;
		}
	case 'P':
	case 'p':
		break;
	default:
                printf("[!] Invalid choice! Please enter a valid key from the menu.\n");

    }

}

void search_name(st *ptr,char * name)
{
    while(ptr != 0 )
    {
        if(strcmp(ptr->name,name)==0 )
            printf("%d %s %.2f\n",ptr->roll,ptr->name,ptr->percentage);
        ptr=ptr->next;
    }
}

st* ret_node_name(st *ptr,char * name)
{
    while(ptr!=0)
    {
	if(strcmp(ptr->name,name)==0)
		return ptr;
        ptr=ptr->next;
    }
    return 0;
}

int search_name_count(st *ptr,char * name)
{
    int count=0;
    while(ptr != 0 )
    {
        if(strcmp(ptr->name,name)==0 )
            count++;
        ptr=ptr->next;
    }
    return count;
}

st* ret_node_roll(st* ptr,int n)
{
    while(ptr!=0)
    {
        if(ptr->roll == n)
            return ptr;
        ptr=ptr->next;
    }
    return 0;
}

st* ret_node_percentage(st* ptr,float f)
{
    while(ptr!=0)
    {
        if(ptr->percentage == f)
            return ptr;
        ptr=ptr->next;
    }
    return NULL;
}

int percentage_count(st *ptr,float f)
{
    int count=0;
    while(ptr != 0 )
    {
        if(ptr->percentage ==f )
            count++;
        ptr=ptr->next;
    }
    return count;
}
void search_percentage(st *ptr,float f)
{
    while(ptr != 0 )
    {
        if(ptr->percentage == f)
            printf("%d %s %.2f\n",ptr->roll,ptr->name,ptr->percentage);
        ptr=ptr->next;
    }
}

