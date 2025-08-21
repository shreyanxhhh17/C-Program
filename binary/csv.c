#include<stdio.h>

int main(){
    FILE *fp;
    fp = fopen("data.csv","w");
    if(fp==NULL){
        printf("Error: Opening file failed :)");
        return 1;
    }

    // Write data in file
    fprintf(fp, "Name, Age, Marks\n");
    fprintf(fp,"Alice, 20, 91.2\n");
    fprintf(fp,"Bob, 21, 92.5\n");
    fprintf(fp,"Charlie, 19, 85.5\n");
    fclose(fp);

    fp = fopen("data.csv","r");
    if(fp==NULL){
        printf("Error\n");
        return 1;
    }

    char arr[100];

    while(fgets(arr,sizeof(arr),fp)){
        printf("%s",arr);
    }
    fclose(fp);
    return 0;
}