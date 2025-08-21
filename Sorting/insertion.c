#include<stdio.h>

void insertionSort(int arr[], int n){
    for(int i=1; i<n; i++){
        int temp = arr[i];
        int j = i-1;

        while(j>=0 && arr[j]>temp){
            arr[j+1] = arr[j];
            j = j-1;
        }
        arr[j+1] = temp;
    }
}



void printArray(int arr[],int n){
    for(int i=0; i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int main(){
    int arr[] = {7,8,1,4,5,3,2,0,6,9};
    int n = sizeof(arr)/sizeof(arr[0]);

    printf("Unsorted Array:\n");
    printArray(arr,n);

    insertionSort(arr,n);

    printf("Sorted Array:\n");
    printArray(arr,n);
    return 0;
}