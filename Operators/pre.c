// #include<stdio.h>

// int main(){
//     int x = 10-2*3;
//     int y = 10*5/2;
//     int a = 10;
//     printf("%d",x);
//     printf("\n%d",y);
//     return 0;
// }


#include <stdio.h>

void printNumbers(int n) {
    if (n <= 0) {
        return;
    }

    printNumbers(n - 1);
    printf("%d\n", n);
}

int main() {
    int num;
    
    printf("Enter a number: ");
    scanf("%d", &num);
    
    if(num <= 0) {
        printf("Please enter a positive number greater than 0.\n");
        return 1;
    }

    printf("Numbers from 1 to %d:\n", num);
    printNumbers(num);

    return 0;
}
