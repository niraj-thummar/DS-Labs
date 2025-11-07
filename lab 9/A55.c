//WAP to define a C structure named Student (roll_no, name, branch and
//batch_no) and also to access the structure members using Pointer.
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct Student{
    int roll_no;
    char name[100];
    char branch[100];
    int batch_no;
};
int main(){
    struct Student *ptr;
    ptr = (struct Student*)malloc(sizeof(struct Student));
    ptr->roll_no = 114;
    strcpy(ptr->name, "niraj");
    strcpy(ptr->branch, "btech");
    ptr->batch_no = 111;

    printf("rollNo %d\n",ptr->roll_no);
    printf("name %s\n",ptr->name);
    printf("branch %s\n",ptr->branch);
    printf("name %d\n",ptr->batch_no);
}