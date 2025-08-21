#include<stdio.h>

int main(){
    int n;
    long long factorial = 1;
    printf("Enter any positive integer: ");
    scanf("%d",&n);

    // Condition 
    if(n<0){
        printf("Factorial is not defined for negative number.");
    }else{
        for(int i=1; i<=n; i++){
            factorial = factorial*i;
            // factorial*=i;
        }
        // Output
        printf("Factorial of %d is %lld\n",n,factorial);
    }
    return 0;
}