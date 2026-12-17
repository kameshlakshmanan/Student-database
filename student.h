#ifndef STUDENT_H
#define STUDENT_H


#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct student{
    int roll;
    char name[50];
    float percentage;
    struct student* next;
}st;

/* Main operations */
void stud_add(st **ptr);
void stud_show(st *ptr);
void stud_delete(st **ptr);
void stud_mod(st *ptr);

/* Delete functions */
void delete_roll(st **ptr,int n);

/* Search functions */
void search(st *ptr);
void search_name(st *ptr,char * name);
void search_percentage(st *ptr,float f);
int search_name_count(st *ptr,char * name);
int percentage_count(st *ptr,float f);
st* ret_node_name(st *ptr,char * name);
st* ret_node_roll(st* ptr,int n);
st* ret_node_percentage(st* ptr,float f);

/* Modify functions */
void mod_by_roll(st *ptr);

/* Sort functions */
void stud_sort(st *ptr);
void percentage_sort(st *ptr);
void name_sort(st *ptr);

/* File functions */
void save_file(st *ptr);

/* Exit */
void stud_exit(st *ptr);

/* load file */
st* loadfile(void);
st *per_sort_loadfile(void);
st *name_sort_loadfile(void);

#endif


