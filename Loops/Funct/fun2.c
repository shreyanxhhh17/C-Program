#include<stdio.h>

extern int b;

void my_fun3(){
    printf("%d",b);
}

int main(){
    my_fun3();
    return 0;
}