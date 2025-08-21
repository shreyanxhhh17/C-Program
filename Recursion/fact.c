#include<stdio.h>

int fact(int n);       //Function Prototype

int main(){
    int num = 5;
    int res = fact(num);
    printf("Factorial of %d is %d",num,res);
    return 0;
}

// Function Defination

int fact(int n){
    // Base Case

    if(n==0)return 1;

    // Recursive Call
    int result = n * fact(n-1);
    return result;
}