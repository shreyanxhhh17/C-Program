#include<stdio.h>

typedef union{
    int i;
    float f;
    char str[20];
}Data;

int main(){
    Data d;

    d.i = 10;

    d.f = 5.5;
    printf("Float: %.2f\n",d.f);
    printf("Integer: %d\n",d.i);

    return 0;
}