#include<stdio.h>
#include<stdlib.h>

// Define structure of tree
struct Node{
  int data;
  struct Node *left;
  struct Node *right;
};

// Create Tree
struct Node *createNode(int value){
  struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
  newNode->data = value;
  newNode->left = newNode->right = NULL;
  return newNode;
}

// Inorder Traversal
void inOrder(struct Node *root){
  if(root==NULL)return;
  inOrder(root->left);
  printf("%d ",root->data);
  inOrder(root->right);
}

// Preorder Traversal
void preOrder(struct Node *root){
  if(root==NULL)return;
  printf("%d ",root->data);
  preOrder(root->left);
  preOrder(root->right);
}

//Postorder Traversal
void postOrder(struct Node *root){
  if(root==NULL)return;
  postOrder(root->left);
  postOrder(root->right);
  printf("%d ",root->data);
}

int main(){
  struct Node *root = createNode(1);
  root->left = createNode(2);
  root->right = createNode(3);
  root->left->left = createNode(4);
  root->left->right = createNode(5);
  printf("Tree created successfully.\n");

  printf("Inorder Traversal: ");
  inOrder(root);
  printf("\n");

  printf("Preorder Traversal: ");
  preOrder(root);
  printf("\n");

  printf("Postorder Traversal: ");
  postOrder(root);
  printf("\n");
  return 0;
}