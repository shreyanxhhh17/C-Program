#include<stdio.h>

int main(int argc, char *argv[]){
    printf("Total Arguments: %d\n",argc);

    for(int i=0; i<argc; i++){
        printf("Arguments %d: %s\n",i,argv[i]);
    }
    return 0;
}