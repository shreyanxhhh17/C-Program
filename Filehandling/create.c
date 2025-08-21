#include<stdio.h>

int main(){
  FILE *fp;

  fopen("example.txt", "w");   //File is created
  // fopen("example2.txt", "r");   //File is not created
  // fopen("example3.txt","a"); //File is created

  fprintf(fp, "Hello Everyone");
  fclose(fp);
  return 0;
}