// Implementation of stack using the array

#include<stdio.h>

#define MAX_SIZE 5
int stack[MAX_SIZE];
int top = -1;


void push(int item){
  if(top == MAX_SIZE-1){
    printf("Stack Overflow\n");
  }else{
    stack[++top] = item;
    printf("%d is inserted\n",item);
  }
}

void pop(){
  if(top == -1){
    printf("Stack Underflow\n");
  }else{
    int item = stack[top--];
    printf("%d is deleted\n",item);
  }
}

void display(){
  if(top==-1){
    printf("Stack is empty\n");
  }else{
    printf("Stack Elements:");
    for(int i=0; i<=top; i++){
      printf("%d ",stack[i]);
    }
    printf("\n");
  }
}

int main(){
  int choice, item;
  printf("1.Push\n 2.Pop\n 3.Display\n 4.Exit\n");
  while(1){
    printf("Enter your choice:");
    scanf("%d",&choice);

    switch(choice){
      case 1:
      printf("Enter the value to push:");
      scanf("%d",&item);
      push(item);
      break;

      case 2:
      pop();
      break;

      case 3:
      display();
      break;

      case 4:
      return 0;

      default:
      printf("Invalid Chocice");
    }
  }
  return 0;
}