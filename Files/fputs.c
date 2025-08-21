#include<stdio.h>

int main(){
    FILE *fp;

    fp = fopen("Newfile.txt","w");
    if(fp==NULL){
        printf("Error:505");
    }
    fputs("Hello, World!12.5",fp);
    fclose(fp);

    return 0;
}