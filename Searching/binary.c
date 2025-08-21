#include<stdio.h>

int binarySearch(int a[], int key,int size,int low, int high){
    while(low<=high){
        int mid = low + (high-low)/2;

        if(a[mid]==key) return mid;

        else if(a[mid]<key){
            low = mid + 1;
        }

        else{
            high = mid - 1;
        }
    }
    return -1;
}

int main(){
    int arr[] = {2,4,6,8,10,12,14};
    int target = 5;
    int n = sizeof(arr)/sizeof(arr[0]);

    int res = binarySearch(arr,target,n,0,n-1);

    if(res!=-1){
        printf("Element found at index %d",res);
    }
    else{
        printf("Element not found :(");
    }
    return 0;
}