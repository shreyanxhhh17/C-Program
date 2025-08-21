#include <stdio.h>

void modify(int num){
    num = num+10;
    printf("Inside function value of num is : %d\n",num);
}

int main(){
    int num = 5;
    printf("Before function call, num: %d\n", num);
    modify(num);
    printf("After function call, num:%d\n",num);
    return 0;
}