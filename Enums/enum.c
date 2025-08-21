// #include <stdio.h>

// enum TrafficSignal {RED, YELLOW, GREEN};

// enum day{Monday =2, Tuesday, Wednesday=10, Thursday, Friday, Saturday=0, Sunday};

// int main(){
//     printf("%d\n",Monday);
//     printf("%d\n",Tuesday);
//     printf("%d\n",Wednesday);
//     printf("%d\n",Thursday);
//     printf("%d\n",Friday);
//     printf("%d\n",Saturday);
//     printf("%d\n",Sunday);

//     return 0;
// }

#include<stdio.h>
#define PF printf

int main(){
    PF("Hello world");
    #undef PF
    PF("Jai ho");
    return 0;
}