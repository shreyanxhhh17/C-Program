#include <stdio.h>

int main(){
  FILE *fp;

  fp = fopen("data.txt","r");

  if(fp == NULL){
    printf("File Not found");
    return 1;
  }

  char name[50];
  int id;
  int marks;

  // fscanf(fp, "%s %d %d",name, &id, &marks);

  // printf("Name: %s\n",name);
  // printf("ID: %d\n",id);
  // printf("Marks: %d\n",marks);

  fgets(name,50,fp);

  printf("%s",name);

  fclose(fp);
  return 0;
}