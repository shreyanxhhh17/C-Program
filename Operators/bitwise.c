#include<stdio.h>

int main(){
    int a = 5, b = 3;
    // Bitwise AND
    printf("a & b = %d\n",a&b);

    // Bitwise OR
    printf("a | b =%d\n",a|b);

    // Bitwise XOR
    printf("a ^ b =%d\n",a^b);

    // Bitwise NOT
    printf("~b =%d\n",~b);

    // Left Shift
    printf("b<<1 =%d\n",b<<1);

    // Right Shift
    printf("a>>1=%d\n",a>>1);
    return 0;
}