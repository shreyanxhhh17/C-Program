#include<stdio.h>

int main(){
    int a = 3, b = 5, c = 3;

    if(a>b && a>c){
        printf("%d is largest",a);
    }
    else if (b>a && b>c){
        printf("%d is largest",b);
    }
    else{
        printf("%d is largest",c);
    }
    return 0;
}