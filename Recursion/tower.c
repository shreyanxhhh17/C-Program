#include<stdio.h>

void towerofhanoi(int n,char source, char auxilary, char destination){
    // Base Case
    if(n==1){
        printf("Move disk 1 from %c to %c\n",source,destination);
        return;
    }
    // Recursive Call
    towerofhanoi(n-1,source,destination,auxilary);
    printf("Move disk %d from %c to %c\n",n,source,destination);
    towerofhanoi(n-1,auxilary,source,destination);
}

int main(){
    int n;
    printf("Enter the number of disk: ");
    scanf("%d",&n);

    printf("Steps to solve tower of hanoi:\n");
    towerofhanoi(n,'A','B','C');
    return 0;
}