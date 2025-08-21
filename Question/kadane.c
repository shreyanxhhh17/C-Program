#include<stdio.h>

int kadanesAlgo(int a[], int n){
    int currMax = a[0];
    int maximum = a[0];

    for(int i=1; i<n; i++){
        if(a[i]>currMax+a[i]){
            currMax = a[i];      //New Subarray
        }
        else{
            currMax += a[i];
        }

        if(currMax > maximum){
            maximum = currMax;
        }
    }
    return maximum;
}

int main(){
    int arr[] = {-2,1,-3,4,-1,2,1,-5,4};
    int n = sizeof(arr)/sizeof(arr[0]);

    int result = kadanesAlgo(arr,n);
    printf("Maximum subarray sum :%d\n",result);

    return 0;
}