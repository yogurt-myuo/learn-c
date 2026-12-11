#include <stdio.h>
#include <stdlib.h>

struct Node {
  struct Node *left;
  struct Node *right;
  int data;
};

struct Node *CreateNode(int data) {
  struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
  if (newNode == NULL) {
    return NULL;
  }

  newNode->data = data;
  newNode->left = NULL;
  newNode->right = NULL;

  return newNode;
}

struct Node *LevelOrderInsert(struct Node *root, int data) {
  struct Node *newNode = CreateNode(data);
  struct Node *queue[100];
  struct Node *curr = NULL;
  int front = 0;
  int rear = 0;

  if (root == NULL) {
    return newNode;
  }

  if (newNode == NULL) {
    return root;
  }

  queue[rear] = root;
  rear++;

  while (front < rear) {
    curr = queue[front++];
    if (curr->left == NULL) {
      curr->left = newNode;
      return root;
    } else {
      queue[rear++] = curr->left;
    }

    if (curr->right == NULL) {
      curr->right = newNode;
      return root;
    } else {
      queue[rear++] = curr->right;
    }
  }

  return NULL;
}

struct Node *SearchNode(struct Node *root, int key) {
  if (root == NULL) {
    return NULL;
  }

  struct Node *targetNode = NULL;

  if (root->data == key) {
    printf("target ditemukan");
    targetNode = root;
    return targetNode;
  }

  targetNode = SearchNode(root->left, key);
  if (targetNode != NULL) {
    return targetNode;
  }

  return SearchNode(root->right, key);
}

void PrintTree(struct Node *root) {
  if (root == NULL) {
    return;
  }

  printf("%d,", root->data);
  PrintTree(root->left);
  PrintTree(root->right);
}

void FreeTree(struct Node *root) {
  if (root == NULL) {
    return;
  }

  FreeTree(root->left);
  FreeTree(root->right);
  free(root);
}

int main() {
  struct Node *root = NULL;
  root = CreateNode(5);
  root = LevelOrderInsert(root, 10);
  root = LevelOrderInsert(root, 15);
  root = LevelOrderInsert(root, 20);

  PrintTree(root);
  printf("\n");

  struct Node *found = SearchNode(root, 12);
  if (found != NULL) {
    printf("data ditemukan: %d\n", found->data);
  } else {
    printf("data tidak ditemukan\n");
  }

  FreeTree(root);
  return 0;
}
