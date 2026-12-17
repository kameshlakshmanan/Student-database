#include "student.h"

void stud_sort(st *ptr)
{
    char op;
    printf("N/n : Sort by Name\n");
    printf("P/p : Sort by Percentage\n");
    printf("enter you choice: ");
    scanf(" %c",&op);
    switch(op)
    {
        case 'N':
        case 'n':
            //st *name_hptr=name_sort_loadfile();
            //stud_show(name_hptr);
	    name_sort(ptr);
            break;
        case 'P':
        case 'p':
            //st *per_hptr=per_sort_loadfile();
            //stud_show(per_hptr);
	    percentage_sort(ptr);
            break;
	default:
                printf("[!] Invalid choice! Please enter a valid key from the menu.\n");
    }   

}

st *per_sort_loadfile()
{
    FILE *fp=fopen("data.txt","r");
    if(fp==NULL)
    {
        return NULL;
    }
    st *head=NULL;
    while(1)
    {
        st *temp=(st *) malloc (sizeof(st));
        if(temp == NULL)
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
        else
        {
            if( head==NULL || ((temp->percentage) > (head->percentage)) )
            {
                temp->next=head;
                head=temp;
            
            }
            else
            {
                st *pos=head;
                while(pos->next !=0 && ((pos->next->percentage)>(temp->percentage))  )
                    pos=pos->next;
                temp->next=pos->next;
                pos->next=temp;
            }
        }
    }
    fclose(fp);
    return head;
}

st *name_sort_loadfile()
{
FILE *fp=fopen("data.txt","r");
if(fp==NULL)
{
    return NULL;
}
st*head=NULL;
 while(1)
    {
        st *temp=(st *) malloc (sizeof(st));
        if(temp == NULL)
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
        else
        {
            if( head==NULL || (strcmp((temp->name),(head->name))<0) )
            {
                temp->next=head;
                head=temp;
            
            }
            else
            {
                st *pos=head;
                while(pos->next !=0 && (strcmp((pos->next->name),(temp->name))<0 ))
                    pos=pos->next;
                temp->next=pos->next;
                pos->next=temp;
            }
        }
    }
    fclose(fp);
    return head;
}

void percentage_sort(st *ptr)
{
st *per_ptr=NULL;
while(ptr != 0)
{
	st *temp=malloc(sizeof(st));
	if(temp==NULL)
	{
	printf("the memory allocation is failed");
	return;
	}
	temp->roll=ptr->roll;
	strcpy(temp->name,ptr->name);
	temp->percentage=ptr->percentage;
	 ptr=ptr->next;
 if( per_ptr==NULL || ((temp->percentage) > (per_ptr->percentage)) )
            {
                temp->next=per_ptr;
                per_ptr=temp;

            }
            else
            {
                st *pos=per_ptr;
                while(pos->next !=0 && ((pos->next->percentage)>(temp->percentage))  )
                    pos=pos->next;
                temp->next=pos->next;
                pos->next=temp;
            }
}
	stud_show(per_ptr);
}

void name_sort(st *ptr)
{
st *name_ptr=NULL;
while(ptr !=0)
{
	 st *temp=malloc(sizeof(st));
        if(temp==NULL)
        {
        printf("the memory allocation is failed");
        return;
        }
        temp->roll=ptr->roll;
        strcpy(temp->name,ptr->name);
        temp->percentage=ptr->percentage;
         ptr=ptr->next;

 if( name_ptr==NULL || (strcmp((temp->name),(name_ptr->name))<0) )
            {
                temp->next=name_ptr;
                name_ptr=temp;

            }
            else
            {
                st *pos=name_ptr;
                while(pos->next !=0 && (strcmp((pos->next->name),(temp->name))<0 ))
                    pos=pos->next;
                temp->next=pos->next;
                pos->next=temp;
            }
}
stud_show(name_ptr);

}

