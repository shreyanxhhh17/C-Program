#include<stdio.h>

int main(){
    FILE *fp;
    fp = fopen("Example.txt","w");
    fclose(fp);

    fp = fopen("New.txt","a");
    fclose(fp);
    return 0;
}