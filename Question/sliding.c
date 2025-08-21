#include<stdio.h>

int maxSum(int arr[], int n, int k){
    int windowSum = 0;
    for(int i=0; i<k; i++){
        windowSum += arr[i];
    }

    int maxSum = windowSum;

    for(int i=k; i<n ;i++){
        windowSum += arr[i] - arr[i-k];
        if(windowSum > maxSum){
            maxSum = windowSum;
        }
    }
    return maxSum;
}

int main(){
    int arr[] = {2,1,5,1,3,2};
    int k = 3;
    int n = sizeof(arr)/sizeof(arr[0]);

    int result = maxSum(arr, n, k);
    printf("Max sum of Subarray of size %d is : %d\n",k,result);
}



#include <stdio.h>

int kadaneMaxSum(int arr[], int n) {
    int currentMax = arr[0];
    int maxSoFar = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > currentMax + arr[i]) {
            currentMax = arr[i];  // start new subarray
        } else {
            currentMax += arr[i]; // continue previous
        }

        if (currentMax > maxSoFar) {
            maxSoFar = currentMax;  // update max
        }
    }

    return maxSoFar;
}

int main() {
    int arr[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = sizeof(arr) / sizeof(arr[0]);

    int result = kadaneMaxSum(arr, n);
    printf("Maximum Subarray Sum: %d\n", result);

    return 0;
}
