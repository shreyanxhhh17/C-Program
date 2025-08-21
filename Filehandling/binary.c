#include<stdio.h>


struct Student{
  char name[50];
  int id;
  int marks;
};

int main(){

  struct Student s;
  struct Student s1;
  
  FILE *fp;

  fp = fopen("structure.dat","rb");

  if(fp == NULL){
    printf("File Not Found");
    return 1;
  }

  fread(&s,sizeof(struct Student),1,fp);
  fread(&s1,sizeof(struct Student),1,fp);
  fclose(fp);

  printf("Name: %s\nID: %d\nMarks: %d\n",s.name,s.id,s.marks);
  printf("----------------------\n");
  printf("Name: %s\nID: %d\nMarks: %d\n",s1.name,s1.id,s1.marks);
  return 0;
}