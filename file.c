#include "student.h"

void save_file(st *ptr)
{
    FILE *fp=fopen("data.txt","w");
            while(ptr !=0)
            {
                fprintf(fp,"%d %s %.2f\n",ptr->roll,ptr->name,ptr->percentage);
                ptr=ptr->next;
            }
            fclose(fp);
}

st* loadfile()
{
    FILE *fp=fopen("data.txt","r");

    if(fp==NULL)
    {
        return NULL;
    }
    st *head=NULL;
    //st *last=NULL;
    
        while(1)
        {   
            st* temp=(st*) malloc(sizeof(st));
            if(temp==NULL)
            {
                fclose(fp);
                return head;
            }
            if(fscanf(fp,"%d%[^\n]%f",&temp->roll,temp->name,&temp->percentage) != 3)
            {
                free(temp);
                temp=NULL;
               break;
            }
            temp->next=0;
            if(head == NULL)
            {
                head = temp;
            }
            else
            {
                st* last=head;
                while(last->next != 0)
                    last=last->next;
                last->next=temp;
            }
        }
    fclose(fp);
    return head;   
}
