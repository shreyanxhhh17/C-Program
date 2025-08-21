#include<stdio.h>

int main(){
    FILE *fp;

    fp = fopen("Example.txt","w");
    if(fp==NULL){
        printf("Error:505! Something went wrong.");
        return 1;
    }
    fprintf(fp,"9/10/2024\n");
    fclose(fp);

    fp = fopen("Example.txt","r");
    if(fp==NULL){
        printf("Error:Opening file");
        return 1;
    }


    int day, month, year;

    if(fscanf(fp,"%d/%d/%d",&day,&month,&year)==3){
        printf("Date: %02d-%02d-%02d",day,month,year);
    }else{
        printf("Failed to read data from file:)");
    }
    fclose(fp);
    return 0;
}