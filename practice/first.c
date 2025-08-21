#include<stdio.h>

int main(){
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);

    // if(num%2==0){
    //     printf("Number is even");
    // }
    // else{
    //     printf("Number is odd");
    // }
    (num%2==0)?printf("%d is even",num):printf("%d is odd",num);
    return 0;
}