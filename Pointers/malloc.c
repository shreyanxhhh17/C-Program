#include<stdio.h>
#include<stdlib.h>

int main(){
    int *ptr;
    ptr = (int*) malloc(5*sizeof(int));

    if(ptr==NULL){
        printf("Failed memory allocation");
        return 1;
    }

    //Assign values
    for(int i=0; i<5; i++){
        ptr[i] = i+1;
    }

    ptr = (int*) realloc(ptr,7*sizeof(int));

    printf("Allocated memory:\n");
    for(int i=0; i<7; i++){
        printf("%d ",ptr[i]);
    }

    free(ptr);
    return 0;
}