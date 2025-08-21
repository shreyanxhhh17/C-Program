#include<stdio.h>
#include<string.h>

// Declare Address Structure
typedef struct {
    char city[20];
    char street[50];
    int pincode;
}Address;

// Declare Student Structure
typedef struct {
    char name[30];
    int roll;
    Address addr;
}Student;


int main(){
    Student s1 = {"Alice",101,{"Delhi","Lajpat Nagar",45201}};
    Student *p = &s1;

    // Printing Values
    printf("Student Name: %s\n",p->name);
    printf("Roll Number: %d\n",p->roll);
    printf("Address: %s, %s, %d",p->addr.street,p->addr.city,p->addr.pincode);

    return 0;
}