#include "student.h"

void stud_add(st **ptr)
{
    char op;
    do{
    st *temp=(st *)malloc(sizeof(st));
    temp->next=0;
    //printf("enter the name percentage:\n");
    if(*ptr == NULL)
    {
        temp->roll=1;
       // scanf("%s%f",temp->name,&temp->percentage);
        printf("enter the name: ");
	scanf(" %[^\n]",temp->name);
	printf("enter the percentage: ");
	scanf("%f",&temp->percentage);
        *ptr=temp;
    }
    else
    {
        st *last=*ptr;
        while(last->next!=0)
            last=last->next;
        temp->roll=(last->roll)+1;
        //scanf("%s%f",temp->name,&temp->percentage);
	 printf("enter the name: ");
        scanf(" %[^\n]",temp->name);
        printf("enter the percentage: ");
        scanf("%f",&temp->percentage);

        last->next=temp;
    }
    printf("do you want to continue(y/n): ");
    scanf(" %c",&op);
}while(op=='Y' || op=='y');

}

