#include<stdio.h>

int linear(int arr[], int target, int n){
    for(int i=0; i<n; i++){
        if(target == arr[i]){
            return i;
        }
    }
    return -1;
}

int main(){
    int arr[] = {5,4,7,9,1,3};
    int target = 2;
    int n = sizeof(arr)/sizeof(arr[0]);

    int res = linear(arr,target,n);

    if(res!=-1){
        printf("Element found at index %d",res);
    }
    else{
        printf("Element not found :(");
    }
}

