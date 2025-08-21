#include <stdio.h>
#define Level 3

int main(){
    #if Level == 1
    printf("Level 1");

    #elif Level == 2
    printf("Level 2");

    #else
    printf("Unknown Level");
    #endif
    return 0;
}