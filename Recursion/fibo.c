#include<stdio.h>

int fibo(int n);

int main(){
    int n = 4;
    int res = fibo(n);
    printf("Value at %d is %d",n,res);
    return 0;
}

int fibo(int n){
    // Base Case
    if(n==0)return 0;
    if(n==1)return 1;
    // Recursive Call
    return fibo(n-1)+fibo(n-2);
}