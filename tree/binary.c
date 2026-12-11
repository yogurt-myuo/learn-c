#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
  int data;
  struct Node *left;
  struct Node *right;
};

struct Node *CreateNode(int data) {
  struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
  if (newNode == NULL) {
    printf("gagal membuat node\n");
    return NULL;
  }

  newNode->data = data;
  newNode->left = NULL;
  newNode->right = NULL;

  return newNode;
}

struct Node *InsertNode(struct Node *root, char *arah, int data) {
  struct Node *newNode = CreateNode(data);
  if (root == NULL) {
    return newNode;
  }

  if (newNode == NULL) {
    return root;
  }

  if (strcmp(arah, "left") == 0) {
    root->left = newNode;
  } else if (strcmp(arah, "right") == 0) {
    root->right = newNode;
  } else {
    printf("arah yang dimasukan salah(left/right)\n");
    free(newNode);
  }

  return root;
}

void PrintTree(struct Node *root) {
  if (root == NULL) {
    return;
  }
  printf("%d\n", root->data);
  PrintTree(root->left);
  PrintTree(root->right);
}

int main() {
  struct Node *root = NULL;

  root = CreateNode(10);
  root = InsertNode(root, "left", 20);
  PrintTree(root);
  free(root);
  return 0;
}
