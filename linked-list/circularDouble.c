#include <stdio.h>
#include <stdlib.h>

struct Node {
  int data;
  struct Node *prev;
  struct Node *next;
};

struct Node *CreateNode(int data) {
  struct Node *createNode = (struct Node *)malloc(sizeof(struct Node));
  if (createNode == NULL) {
    printf("gagal membuat node\n");
    return NULL;
  }

  createNode->data = data;
  createNode->next = createNode;
  createNode->prev = createNode;
  return createNode;
}

void PrintList(struct Node *head) {
  if (head == NULL) {
    printf("tidak linked-list\n");
    return;
  }

  struct Node *current = head;
  do {
    printf("%d<->", current->data);
    current = current->next;
  } while (current->next != head);
  printf("%d\n", head->data);
}

void FreeList(struct Node *head) {
  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return;
  }

  struct Node *current = head;
  struct Node *tempt = NULL;
  do {
    tempt = current;
    current = current->next;
  } while (current->next != head);
  free(tempt);
}

int main() {
  struct Node *head = NULL;

  // insert
  head = CreateNode(1);

  PrintList(head);
  FreeList(head);
  return 0;
}
