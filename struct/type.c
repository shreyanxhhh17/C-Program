#include<stdio.h>

typedef struct{
    char name[30];
    int employeeID;
    int salary;
}Employee;

int main(){
    Employee E1 = {"Alice",101,20000};
    Employee E2 = {"Bob",102,15000};

    printf("Name: %s\n",E1.name);
    printf("Employee Id:%d\n",E1.employeeID);
    printf("Salary:%d\n",E1.salary);

    printf("Name: %s\n",E2.name);
    printf("Employee Id:%d\n",E2.employeeID);
    printf("Salary:%d\n",E2.salary);
    return 0;
}