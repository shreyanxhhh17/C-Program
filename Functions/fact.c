#include <stdio.h>
#include "sum.c"

// Function declare
int factorial(int);

int main()
{
    // Function Call
    int res = factorial(5);
    // printf("Sum :%d", add(10, 20));
    printf("Factorial of 5 is: %d", res);
    return 0;
}

// Function defination

int factorial(int n)
{
    // Base Case
    if (n == 0)
        return 1;
    // Recursive Call
    int result = n * factorial(n - 1);
    return result;
}