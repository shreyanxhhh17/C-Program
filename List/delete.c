#include<stdio.h>
#include<stdlib.h>

// Define Structre of Node
struct Node{
  int data;
  struct Node *next;
};

struct Node *deleteAtBeg(struct Node *head){
  if(head==NULL){
    printf("Empty List.\n");
    return NULL;
  }

  struct Node *temp = head;
  head = head->next;
  free(temp);
  return head;
}

struct Node *deleteAtEnd(struct Node *head){
  if(head==NULL){
    printf("Empty.\n");
    return NULL;
  }

  if(head->next == NULL){
    free(head);
    return NULL;
  }

  struct Node *temp = head;
  while(temp->next->next!=NULL){
    temp = temp->next;
  }
  free(temp->next);
  temp->next = NULL;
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

  // head = deleteAtBeg(head);
  // head = deleteAtBeg(head);
  head = deleteAtEnd(head);
  head = deleteAtEnd(head);
  head = deleteAtEnd(head);

  struct Node *temp = head;
  while(temp!=NULL){
    printf("%d->",temp->data);
    temp = temp->next;
  }
  printf("NULL");
  return 0;
}