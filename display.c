#include "student.h"

void stud_show(st *ptr)
{
/*
while(ptr !=0)
{
    printf("%d %s %.2f\n",ptr->roll,ptr->name,ptr->percentage);
    ptr=ptr->next;
}
*/
printf("\t\t+----------+----------------------+------------+\n");
printf("\t\t| Roll No. | Name                 | Percentage |\n");
printf("\t\t+----------+----------------------+------------+\n");
while (ptr != NULL) {
    printf("\t\t| %-8d | %-20s | %-10.2f |\n", ptr->roll, ptr->name, ptr->percentage);
    ptr = ptr->next;
}
printf("\t\t+----------+----------------------+------------+\n");
printf("\n");
printf("\n");
}

