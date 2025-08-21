#include<stdio.h>

void modify(int *x){
    *x = *x+10;
    printf("Value: %d\n",*x);
}

int main(){
    int a = 10;
    printf("Value: %d\n",a);
    modify(&a);
    printf("Value: %d\n",a);
    return 0;
}


// Function Defination