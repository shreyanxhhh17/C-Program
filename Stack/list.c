#include<stdio.h>
#include<stdlib.h>

// Structure
struct Node{
  int data;
  struct Node *next;
};

struct Node *top = NULL;

struct Node *push(int value){
  struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
  if(newNode==NULL){
    printf("Heap Overflow\n");
    return NULL;
  }

  newNode->data = value;
  newNode->next = top;
  top = newNode;
  printf("%d pushed to stack\n",value);
}

struct Node *pop(){
  if(top==NULL){
    printf("Stack Underflow");
    return NULL;
  }

  struct Node *temp = top;
  printf("%d is popped from stack\n",top->data);
  top = top->next;
  free(temp);
}

void display(){
  if(top==NULL){
    printf("Empty.\n");
    return;
  }

  struct Node *temp = top;
  printf("Stack ELements:");
  while(temp!=NULL){
    printf("%d->",temp->data);
    temp = temp->next;
  }
  printf("NULL\n");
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