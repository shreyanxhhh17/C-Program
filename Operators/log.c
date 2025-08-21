#include<stdio.h>

int main(){
    int a = 5, b = 10;

    // Logical AND
    if(a>0 && b>0){
        printf("Both are positive");
    }

    // Logical OR
    if(a>0 || b>0){
        printf("\nAny one condition is true");
    }

    if(!(a==5)){
        printf("\nNot is applied");
    }
    return 0;
}