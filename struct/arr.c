#include<stdio.h>

typedef struct {
    char name[30];
    int age;
    float marks;
}Student;


int main(){
    Student S1 = {"Alice",20,85.5};
    Student *p = &S1;

    // Printing
    printf("Name: %s ",p->name);
    printf("Age:%d ",p->age);
    printf("Marks:%.2f",p->marks);
    return 0;
}