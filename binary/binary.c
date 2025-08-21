#include<stdio.h>

struct Student{
    int id;
    char name[50];
    float marks;
};

int main(){
    struct Student arr[3] = {
        {101,"Alice",91.2},
        {102,"Bob",85.0},
        {103,"Charlie",95.67}
    };
    FILE *fp;
    fp = fopen("data.bin","wb");
    if(fp==NULL){
        printf("Error:505 Failed opening file");
        return 1;
    }

    fwrite(arr, sizeof(struct Student),3, fp);
    fclose(fp);
    
    printf("Data written to binary file\n");

    struct Student newArr[3];
    fp = fopen("data.bin","rb");
    if(fp==NULL){
        printf("Error:Failed reading data\n");
        return 1;
    }

    fread(newArr,sizeof(struct Student),3,fp);
    fclose(fp);

    printf("Students data read from binary file:\n");
    for(int i=0; i<3;i++){
        printf("ID: %d\n",newArr[i].id);
        printf("Name: %s\n",newArr[i].name);
        printf("Marks: %.2f\n",newArr[i].marks);
        printf("------------------------------\n");
    }
    return 0;
}