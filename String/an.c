#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){
    char str1[100],str2[100];
    printf("Enter first string:");
    scanf("5s", &str1);

    printf("Enetr second string:");
    scanf("%s",&str2);

    if(areAnagrams(str1,str2)){
        printf("The strings are anagram");
    }
    else{
        printf("The strings are not anagram");
    }
}