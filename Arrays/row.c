#include<stdio.h>

int main(){
    int matrix[3][4] = {
        {5,2,0,14},
        {12,6,7,3},
        {7,15,11,12}
    };

    int row = 3;
    int col = 4;

    for(int i=0; i<col; i++){
        for(int j=0; j<row;j++){
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}