#include<stdio.h>

int main(){
    float num1, num2;
    char op;
    printf("Enter the first number: ");
    scanf("%f",&num1);
    printf("Enter an operator (+,-,*,/): ");
    scanf(" %c",&op);
    printf("Enter the second number :");
    scanf("%f",&num2);

    switch(op){
        case '+':
        printf("Result: %.2f",num1+num2);
        break;

        case '-':
        printf("Result: %.2f",num1-num2);
        break;

        case '*':
        printf("Result: %.2f",num1*num2);
        break;

        case '/':
        if(num2!=0){
            printf("Result: %.2f",num1/num2);
        }
        else{
            printf("Error!! b is zero");
        }
        break;

        default:
        printf("Invalid Operator\n");

    }
    return 0;
}