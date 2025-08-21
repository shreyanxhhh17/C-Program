#include<stdio.h>

int main(){
    int age;
    printf("Enter age:");
    scanf("%d",&age);
    char voter_id;
    printf("Enter choice (Y/N):");
    scanf(" %c",&voter_id);

    if(age>=18){
        printf("You are eligible\n");
        if(voter_id == 'Y'){
            printf("You can vote");
        }
        else{
            printf("You can't vote");
        }
    }
    else{
        if(age==16){
            printf("You can vote after 2 years");
        }
        else{
            printf("Not eligible");
        }
    }
    return 0;
}