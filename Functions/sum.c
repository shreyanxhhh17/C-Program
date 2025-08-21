#include<stdio.h>

// Function Declaration (Prototype)
int add(int,int);

int main(){
    // Function Call
    int res = add(5,5);
    printf("Sum of 5 & 5 is: %d\n",res);

    int res1 = add(5,5);
    printf("Sum of 5 & 5 is: %d\n",res1);

    int res2 = add(5,5);
    printf("Sum of 5 & 5 is: %d\n",res2);

    int res3 = add(5,5);
    printf("Sum of 5 & 5 is: %d\n",res3);
    return 0;
}

// Function Defination
int add(int a,int b){
    int c = a+b;
    return c;
}