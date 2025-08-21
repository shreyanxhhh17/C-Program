#include<stdio.h>

int main(){
    int a = 10, b=5;
    printf("a is %d\n",a);

    a+=b;
    printf("a+=b :%d\n",a);

    a-=b;
    printf("a-=b:%d\n",a);

    a*=b;
    printf("a*=b:%d\n",a);

    a/=b;
    printf("a/=b:%d\n",a);

    a%=b;
    printf("a%=b:%d\n",a);

    int x = 5;

    x&=3;
    printf("x &= 3 :%d\n",x);

    x|=2;
    printf("x |= 2: %d\n",x);
    
    x^=2;
    printf("x |= 2: %d\n",x);

    return 0;
}