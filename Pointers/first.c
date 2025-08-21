#include<stdio.h>

void fun(int *);

int main(){
    printf("Hello World!\n");
    int a = 10;
    int *ptr = &a;
    int* ptr = &a;
    printf("Value of a before: %d\n",a);
    fun(ptr);
    printf("Value of a after function call: %d\n",a);
    return 0;
}

void fun(int *n){
    (*n)++;
    printf("New value: %d\n",*n);
}
