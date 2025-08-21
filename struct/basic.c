#include<stdio.h>

// Declare Structure for Students
struct Student{
    char name[30];
    int age;
    float marks;
};

int main(){
    struct Student S[2];

    printf("Enter Student Details\n");
    for(int i=0; i<2;i++){
        printf("Enter student name:",S[i].name);
        scanf("%s",&S[i].name);

        printf("Enter Age:",S[i].age);
        scanf("%d",&S[i].age);

    }

    for(int i=0; i<2;i++){
        printf("Student %d:\n",i+1);
        printf("Name:%s, Age:%d, Marks:%.2f\n",S[i].name,S[i].age,S[i].marks);
    }
    return 0;
}