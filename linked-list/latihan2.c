#include <stdio.h>
#include <stdlib.h>

struct Node {
  int data;
  struct Node *next;
};

struct Node *CreateNode(int data) {
  struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
  if (newNode == NULL) {
    return NULL;
  }
  newNode->data = data;
  newNode->next = NULL;

  return newNode;
}

struct Node *InsertAtFront(struct Node *head, int data) {
  struct Node *newNode = CreateNode(data);
  if (newNode == NULL) {
    return head;
  }

  newNode->next = head;
  head = newNode;
  return head;
}

struct Node *InsertAtEnd(struct Node *head, int data) {
  struct Node *newNode = CreateNode(data);
  if (newNode == NULL) {
    return head;
  }

  if (head == NULL) {
    return newNode;
  }

  struct Node *current = head;
  while (current->next != NULL) {
    current = current->next;
  }

  current->next = newNode;
  return head;
}

struct Node *InsertAtAfterKey(struct Node *head, int key, int data) {
  struct Node *current = head;
  while (current != NULL && current->data != key) {
    current = current->next;
  }
  if (current == NULL) {
    printf("Key: %d tidak ditemukan", key);
    return head;
  }

  struct Node *newNode = CreateNode(data);
  if (newNode == NULL) {
    return head;
  }

  newNode->next = current->next;
  current->next = newNode;

  return head;
}

void PrintList(struct Node *head) {
  struct Node *current = head;
  while (current != NULL) {
    printf("%d -> ", current->data);
    current = current->next;
  }

  printf("NULL\n");
}

int main() {
  struct Node *head = NULL;
  head = InsertAtFront(head, 20);
  head = InsertAtFront(head, 10);
  head = InsertAtFront(head, 30);
  head = InsertAtEnd(head, 40);
  head = InsertAtAfterKey(head, 10, 50);

  PrintList(head);

  free(head);
  return 0;
}
