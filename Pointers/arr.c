#include<stdio.h>
#include<stdlib.h>

int main(){
    int *ptr, *ptr1;

    ptr = (int*) malloc(3*sizeof(int));

    if(ptr==NULL){
        printf("Failed");
        return 1;
    }
    for(int i=0; i<3;i++){
        ptr[i] = i+1;
    }

    ptr = (int*)realloc(ptr,5*sizeof(int));
    ptr[3] = 4;
    ptr[4] = 5;

    for(int i=0;i<5;i++){
        printf("%d ",ptr[i]);
    }

    free(ptr);
    return 0;
}
