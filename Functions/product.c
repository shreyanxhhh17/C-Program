#include<stdio.h>

// Function Declaration
int product(int,int);
int add(int,int);


int main(){
    // Function Call
    int res1 = product(12,12);
    // int res2 = add(2,3);
    printf("Product: %d\n",res1);
    // printf("Sum: %d",res2);
    return 0;
}

// Function Defination
int product(int x,int y){
    int z = x*y;
    return z;
}

int add(int a,int b){
    int c = a+b;
    return c;
}