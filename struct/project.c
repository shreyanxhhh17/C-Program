#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define MAX 100

// Defining the Student Structure
struct Student{
    int ID;
    char name[50];
    int age;
    float marks;
};

// Function Prototypes declaration
void addStudent(struct Student students[], int *count);
void displayStudent(struct Student students[], int count);

int main(){
    struct Student students[MAX];

    int count = 0;
    int choice;

    while(1){
        printf("\n=== Student Record Management System ===\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addStudent(students, &count);
                break;
            case 2:
                displayStudent(students, count);
                break;
            case 3:
                printf("Exiting..\n");
                exit(0);
            default:
                printf("Invaid choice! Please try again\n");
        }
    }
    return 0;
}

// Function Definations

void addStudent(struct Student students[], int *count)
{
    if(*count >=MAX)
    {
        printf("Student limit reached.\n");
        return;
    }

    struct Student s;
    printf("Enter student ID: ");
    scanf("%d",&s.ID);
    getchar();    //Consumes newline character \n

    printf("Enter student name: ");
    fgets(s.name, sizeof(s.name),stdin);
    s.name[strcspn(s.name,"\n")] = '\0';

    printf("Enter age: ");
    scanf("%d", &s.age);

    printf("Enter marks: ");
    scanf("%f",&s.marks);

    students[*count] = s;
    (*count)++;
    printf("Student Added successfully.\n");
}

void displayStudent(struct Student student[], int count)
{
    if(count==0)
    {
        printf("No Student records to dsiplay.\n");
        return;
    }

    printf("\n----List of Students to dsiplay---\n");
    for(int i=0; i<count; i++)
    {
        printf("ID: %d\n", student[i].ID);
        printf("Name: %s\n",student[i].name);
        printf("Age: %d\n",student[i].age);
        printf("Marks: %.2f\n",student[i].marks);
        printf("-------------------------\n");
    }
}