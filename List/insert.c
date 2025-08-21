#include<stdio.h>
#include<stdlib.h>

// Define Structre of Node
struct Node{
  int data;
  struct Node *next;
};

struct Node* insertAtBeg(struct Node *head, int value){
  struct Node *newNode;
  newNode = (struct Node*)malloc(sizeof(struct Node));

  newNode->data = value;
  newNode->next = head;

  return newNode;
}

struct Node* insertAtEnd(struct Node *head, int value){
  struct Node *newNode;
  newNode = (struct Node*)malloc(sizeof(struct Node));

  newNode->data = value;
  newNode->next = NULL;

  struct Node *temp = head;
  while(temp->next!=NULL){
    temp = temp->next;
  }
  temp->next = newNode;
}

struct Node* insertAtSpecific(struct Node *head, int data, int pos){
  struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
  newNode->data = data;

  if(pos==1){
    newNode->next = head;
    return newNode;
  }

  struct Node *temp = head;
  for(int i=1; temp!=NULL && i<pos-1;i++){
    temp = temp->next;
  }
  if(temp==NULL){
    printf("Position out of bound.\n");
    free(newNode);
    return head;
  }

  newNode->next = temp->next;
  temp->next = newNode;
  return head;
}

int main(){
  struct Node *head, *second, *third,*fourth;

  head = (struct Node*)malloc(sizeof(struct Node));
  second = (struct Node*)malloc(sizeof(struct Node));
  third = (struct Node*)malloc(sizeof(struct Node));
  fourth = (struct Node*)malloc(sizeof(struct Node));

  head->data = 10;
  head->next = second;

  second->data = 20;
  second->next = third;

  third->data = 30;
  third->next = fourth;

  fourth->data = 40;
  fourth->next = NULL;

  head = insertAtBeg(head,5);
  // head = insertAtBeg(head,50);

  insertAtEnd(head,100);
  insertAtEnd(head,121);

  insertAtSpecific(head,1,3);
  insertAtSpecific(head,25,5);

  struct Node *temp = head;
  while(temp!=NULL){
    printf("%d->",temp->data);
    temp = temp->next;
  }
  printf("NULL");
  return 0;
}