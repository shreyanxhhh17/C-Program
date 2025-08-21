#include<stdio.h>

void add(int,int);

int main(){

    // with arg but no return value
    int x,y;
    printf("Enter two numbers to add: ");
    scanf("%d %d", &x,&y);

    add(x,y);
    return 0;
}


void add(int a, int b){
    printf("The sum of the numbers: %d",a+b);
}

