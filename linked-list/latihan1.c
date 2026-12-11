#include <stdio.h>
#include <stdlib.h>

struct Node {
  int data;
  struct Node *next;
};

struct Node *createNode(int data) {
  struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

  if (newNode == NULL) {
    printf("Gagal alokasi memori\n");
    return NULL;
  }

  newNode->data = data;
  newNode->next = NULL;
  return newNode;
}

struct Node *insertAtEnd(struct Node *head, int data) {
  struct Node *tambahNode = createNode(data);

  if (tambahNode == NULL) {
    return head;
  }

  if (head == NULL) {
    return tambahNode;
  }

  struct Node *current = head;

  while (current->next != NULL) {
    current = current->next;
  }

  current->next = tambahNode;
  return head;
}

// delete node dari depan
struct Node *deleteNode(struct Node *head) {
  struct Node *temp = head;
  head = head->next;
  free(temp);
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

void freeList(struct Node *head) {
  struct Node *temp;
  while (head != NULL) {
    temp = head;
    head = head->next;
    free(temp);
  }
}

int main() {
  struct Node *head = createNode(5);

  head = insertAtEnd(head, 15);
  head = insertAtEnd(head, 25);
  head = insertAtEnd(head, 35);

  PrintList(head);

  head = deleteNode(head);

  PrintList(head);

  freeList(head);

  return 0;
}
