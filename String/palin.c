#include<stdio.h>
#include<string.h>

int isPalindrome(char str[]){
    int left = 0, right = strlen(str)-1;

    while(left<right){
        if(str[left]!=str[right])return 0;
        left++;
        right--;
    }
    return 1;
}

int main(){
    char str[] = "12321";

    if(isPalindrome(str)){
        printf("%s is a plaidrome :)\n",str);
    }
    else{
        printf("%s is not a plaindrome :(\n",str);
    }
    return 0;
}