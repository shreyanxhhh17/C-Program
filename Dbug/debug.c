#include <stdio.h>

void multiply(int num) {
    int result = num * 2;
    printf("Result: %d\n", result);
}

int main() {
    int a = 5;
    int b = 10;
    int sum = a + b;
    
    multiply(sum);
    
    return 0;
}


