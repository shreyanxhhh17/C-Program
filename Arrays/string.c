#include<stdio.h>
#include<string.h>

int main(){
    // char str[] = "C Programming";
    // printf("Length of string is: %zu\n",strlen(str));

    // char name[] = "Sachin Tendulkar";
    // printf("Length of string 2 is:%zu",strlen(name));

    // char name1[] = "Sachin tendulkar";
    // char name2[50];

    // strcpy(name2,name1);
    // printf("Original String: %s\n",name1);
    // printf("Copied String: %s",name2);

    // char str1[] = "Hello World";
    // char str2[20];

    // strncpy(str2,str1,5);
    // // str2[5]='\0';
    // printf("String2 is: %s",str2);

    // char fruit1[] = "Banana";
    // char fruit2[] = "Banana";

    // int result = strcmp(fruit1,fruit2);

    // if(result==0){
    //     printf("Strings are equal");
    // }
    // else if(result<0){
    //     printf("string1 is smaller");
    // }
    // else{
    //     printf("String2 is larger");
    // }
    

    char greet[50] = "Hello ";
    char name[] = "Shreyansh Sahu";

    // strcat(greet,name);   //Append string2 in string1
    // printf("%s",greet);

    strncat(greet,name,10);
    printf("%s",greet);


    return 0;
}
