#include<stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

// Enqueue
void enqueue(int value){
  if(rear == SIZE-1){
    printf("Queue Overflow\n");
    return;
  }
  if(front == -1)front = 0;
  rear++;
  queue[rear] = value;
  printf("%d is enqueue in the queue\n",value);
}

void display(){
  if(front==-1 || front>rear){
    printf("Queue is Empty\n");
    return;
  }

  printf("Queue Elements:\n");
  for(int i=front; i<=rear;i++){
    printf("%d ",queue[i]);
  }
  printf("\n");
}

void dequeue(){
  if(front == -1|| front>rear){
    printf("Queue Underflow\n");
    return;
  }

  printf("%d is dequeued from the queue\n",queue[front]);
  front++;
}

int main() {
    int choice, value;
    do {
        printf("\n--- Queue Menu ---\n");
        printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 4);

    return 0;
}