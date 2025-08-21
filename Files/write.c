#include<stdio.h>

int main(){
    FILE *fp;
    fp = fopen("Example.txt","w");
    fprintf(fp,"Hello, This is the best C- Programming tutorial:) \n");
    fprintf(fp,"Hello World");
    fclose(fp);

    fp = fopen("Example.txt","a");
    fprintf(fp,"\nShreyansh Sahu");
    fclose(fp);

    fp = fopen("Example.txt","w");
    fprintf(fp,"Hello,");
    fprintf(fp,"Hello World");
    fclose(fp);
    return 0;
}