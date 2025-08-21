// We are going to make a 2D- Matrix

#include<stdio.h>

int main(){
    int matrix[2][3] ={
        {1,2,3},
        {4,5,6}
    };

    // Accessing the elements
    printf("Element at [1][1] is: %d\n",matrix[1][1]);

    // Traversing
    for(int i=0; i<2;i++){
        for(int j=0; j<3;j++){
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}