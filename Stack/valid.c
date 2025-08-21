#include <stdio.h>
#include <string.h>
#define MAX 100

int isMatching(char open, char close){
  return(
    open=='(' && close==')' ||
    open=='[' && close==']'||
    open=='{' && close=='}'
  );
}

int isValid(char *str){
  char stack[MAX];
  int top = -1;

  // Traverse each character
  for(int i=0; str[i]!='\0';i++){
    char ch = str[i];

    if(ch=='(' || ch=='['||ch=='{'){
      top++;
      stack[top] = ch;
    }
    else if(ch==')'||ch==']'||ch=='}'){
      if(top==-1 || !isMatching(stack[top--],ch)){
        return 0;
      }
    }
  }
  return top == -1;
}

int main(){
  char input[MAX];
  printf("Enter brackets:");
  scanf("%s",input);

  if(isValid(input)){
    printf("Valid Parenthesis\n");
  }else{
    printf("Invalid Parenthesis\n");
  }
  return 0;
}