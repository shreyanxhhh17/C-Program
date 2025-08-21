#include<stdio.h>

int main(){
  FILE *fp;

  // fp = fopen("example.txt","w");

  // fprintf(fp,"Good Morning\n");
  // fprintf(fp,"Hello\n");
  // fclose(fp);

  // fp = fopen("example.txt","a");
  // fprintf(fp,"Shreyansh Sahu");
  // fclose(fp);

  fp = fopen("filename.txt","a");
  fprintf(fp,"Learning C prog.");
  fclose(fp);

  fopen("filename.txt","a");
  fprintf(fp,"Hello everyone");
  fclose(fp);
  return 0;
}