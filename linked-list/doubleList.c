#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <threads.h>
#include <time.h>

struct Node {
  int data;
  struct Node *prev;
  struct Node *next;
};

struct Node *CreateNode(int data) {
  struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
  if (newNode == NULL) {
    return NULL;
  }

  newNode->data = data;
  newNode->prev = NULL;
  newNode->next = NULL;

  return newNode;
}

struct Node *InsertFront(struct Node *head, int data) {
  struct Node *newNode = CreateNode(data);
  if (newNode == NULL) {
    return head;
  }

  if (head == NULL) {
    return newNode;
  }

  newNode->next = head;
  head->prev = newNode;
  head = newNode;
  return head;
}

struct Node *InsertBack(struct Node *head, int data) {
  struct Node *newNode = CreateNode(data);
  struct Node *current = head;
  if (newNode == NULL) {
    return head;
  }
  if (head == NULL) {
    return newNode;
  }

  while (current->next != NULL) {
    current = current->next;
  }

  current->next = newNode;
  newNode->prev = current;
  return head;
}

struct Node *InsertMid(struct Node *head, int data) {
  struct Node *newNode = CreateNode(data);
  struct Node *current = head;
  struct Node *current1 = head;
  int index2 = 0;
  int index = 0;
  if (newNode == NULL) {
    return head;
  }

  if (head == NULL) {
    return newNode;
  }

  if (head->next == NULL) {
    printf("node cuma ada satu, lakukan insert front atau back");
    return head;
  }

  while (current != NULL) {
    current = current->next;
    index++;
  }

  int total = (index - 1) / 2;

  while (current != NULL && index2 != total) {

    current1 = current1->next;
    index2++;
  }

  newNode->next = current1->next;
  newNode->prev = current1;
  current1->next = newNode;
  current1->next->prev = newNode;

  return head;
}

struct Node *InsertAfterKey(struct Node *head, int key, int data) {
  struct Node *newNode = CreateNode(data);
  struct Node *current = head;

  if (newNode == NULL) {
    return head;
  }

  if (head == NULL) {
    return newNode;
  }

  while (current != NULL && current->data != key) {
    current = current->next;
  }

  if (current == NULL) {
    printf("key tidak ditemukan\n");
    free(newNode);
    return head;
  }

  newNode->next = current->next;
  newNode->prev = current;
  current->next->prev = newNode;
  current->next = newNode;

  return head;
}

struct Node *InsertBeforeKey(struct Node *head, int key, int data) {
  struct Node *current = head;
  struct Node *prev = NULL;
  struct Node *newNode = CreateNode(data);

  if (newNode == NULL) {
    return head;
  }

  if (head == NULL) {
    return newNode;
  }

  while (current != NULL && current->data != key) {
    prev = current;
    current = current->next;
  }

  if (current == NULL) {
    printf("key tidak ditemukan\n");
    free(newNode);
    return head;
  }

  newNode->next = current;
  newNode->prev = prev;
  prev->next = newNode;
  current->prev = newNode;

  return head;
}

struct Node *InsertByPosition(struct Node *head, int position, int data) {
  struct Node *newNode = CreateNode(data);
  struct Node *current = head;
  struct Node *prev = NULL;
  int index = 0;
  if (newNode == NULL) {
    return head;
  }

  if (head == NULL) {
    return newNode;
  }

  while (current != NULL && index != position) {
    prev = current;
    current = current->next;
    index++;
  }

  if (index < position) {
    printf("data tidak ditemukan\n");
    return head;
  }

  newNode->next = current;
  newNode->prev = prev;
  current->prev = newNode;
  prev->next = newNode;
  return head;
}

struct Node *DeleteFront(struct Node *head) {

  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return NULL;
  }
  struct Node *dump = NULL;
  if (head->next == NULL) {
    dump = head;
    free(dump);
    return NULL;
  }

  dump = head;
  head = head->next;
  free(dump);
  return head;
}

struct Node *DeleteBack(struct Node *head) {
  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return NULL;
  }

  struct Node *current = head;
  if (current->next == NULL) {
    free(current);
    return NULL;
  }

  while (current->next->next != NULL) {
    current = current->next;
  }

  struct Node *dump = current->next;

  current->next = NULL;
  free(dump);
  return head;
}

struct Node *DeleteMid(struct Node *head) {
  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return NULL;
  }
  if (head->next == NULL) {
    free(head);
    return NULL;
  }

  struct Node *current = head;
  int index1 = 0;
  while (current != NULL) {
    current = current->next;
    index1++;
  }

  struct Node *current1 = head;
  struct Node *prev = NULL;
  struct Node *dump = NULL;
  int total = (index1 - 1) / 2;
  int index2 = 0;

  while (current1 != NULL && index2 != total) {
    prev = current1;
    current1 = current1->next;
    index2++;
  }

  dump = current1;
  current1 = current1->next;
  prev->next = current1;
  current1->prev = prev;
  free(dump);
  return head;
}

struct Node *DeleteByKey(struct Node *head, int key) {
  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return NULL;
  }

  struct Node *current = head;
  struct Node *prev = NULL;

  while (current != NULL && current->data != key) {
    prev = current;
    current = current->next;
  }

  if (current->data != key) {
    printf("data tidak ditemukan\n");
    return head;
  }

  struct Node *dump = current;

  current = current->next;
  prev->next = current;
  current->prev = prev;
  free(dump);
  return head;
}

struct Node *DeleteByPosition(struct Node *head, int position) {
  struct Node *current = head;
  struct Node *prev = NULL;
  struct Node *dump = NULL;
  int index = 0;

  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return NULL;
  }

  while (current != NULL && index != position) {
    prev = current;
    current = current->next;
    index++;
  }

  if (index < position) {
    printf("tidak ada posisi yang di cari\n");
    return head;
  }

  dump = current;
  current = current->next;
  prev->next = current;
  current->prev = prev;
  free(dump);
  return head;
}

void Search(struct Node *head, int key) {
  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return;
  }

  struct Node *current = head;
  int index = 0;

  while (current != NULL && current->data != key) {
    current = current->next;
    index++;
  }

  if (current == NULL) {
    printf("data tidak ditemukan\n");
    return;
  }

  printf("data %d ditemukan pada node ke-%d\n", current->data, index);
}

struct Node *Sorting(struct Node *head) {
  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return NULL;
  }

  if (head->next == NULL) {
    printf("linked list cuma ada satu node\n");
    return head;
  }

  struct Node *inner = head;
  struct Node *outer = head;

  while (outer->next != NULL) {
    inner = head;
    while (inner->next != NULL) {
      if (inner->data > inner->next->data) {
        int temp = 0;
        temp = inner->next->data;
        inner->next->data = inner->data;
        inner->data = temp;
      }
      inner = inner->next;
    }
    outer = outer->next;
  }

  return head;
}

struct Node *Reverse(struct Node *head) {
  if (head == NULL) {
    printf("tidak ada  linked-list\n");
    return NULL;
  }

  if (head->next == NULL) {
    printf("node cuma ada satu\n");
    return head;
  }

  struct Node *current = head;
  struct Node *prev = NULL;
  struct Node *next = NULL;

  while (current != NULL) {
    next = current->next;
    current->next = prev;
    current->prev = next;
    prev = current;
    current = next;
  }
  return prev;
}

struct Node *Merge(struct Node *head1, struct Node *head2) {
  if (head1 == NULL) {
    printf("tidak ada linked list di head pertama\n");
    return head2;
  } else if (head2 == NULL) {
    printf("tidak ada linked-list di head ke dua\n");
    return head1;
  }

  struct Node *current1 = head1;
  struct Node *current2 = head2;
  struct Node *tail = NULL;
  struct Node *hasil = NULL;
  if (head1->data < head2->data) {
    tail = head1;
    hasil = head1;
    current1 = head1->next;
  } else {
    tail = head2;
    hasil = head2;
    current2 = head2->next;
  }
  hasil->prev = NULL;

  while (current1 != NULL && current2 != NULL) {
    if (current1->data < current2->data) {
      tail->next = current1;
      current1->prev = tail;
      tail = current1;
      current1 = current1->next;
    } else {
      tail->next = current2;
      current2->prev = tail;
      tail = current2;
      current2 = current2->next;
    }
  }

  if (current1 != NULL) {
    tail->next = current1;
    current1->prev = tail;
  } else if (current2 != NULL) {
    tail->next = current2;
    current2->prev = tail;
  }

  return hasil;
}

void DetectCycle(struct Node *head) {
  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return;
  }

  struct Node *slow = head;
  struct Node *fast = head;

  while (fast != NULL && fast->next != NULL) {
    slow = slow->next;
    fast = fast->next->next;
    if (fast == slow) {
      printf("ada cycle di linked-list ini\n");
      return;
    }
  }

  printf("tidak ada cycle di linked linked-list\n");
}

void PrintList(struct Node *head) {
  struct Node *current = head;

  printf("NULL<->");
  while (current != NULL) {
    printf("%d<->", current->data);
    current = current->next;
  }
  printf("NULL\n");
}

void FreeList(struct Node *head) {
  struct Node *current = head;

  while (current != NULL) {
    struct Node *temp = NULL;
    temp = current;
    current = current->next;
    free(temp);
  }
}

int main() {
  struct Node *head = NULL;
  struct Node *head1 = NULL;
  head = CreateNode(10);
  head = InsertFront(head, 5);
  // head = InsertBack(head, 20);
  // head = InsertMid(head, 2);
  // head = InsertAfterKey(head, 2, 12);
  // head = InsertBeforeKey(head, 20, 200);
  // head = InsertByPosition(head, 2, 50);

  PrintList(head);
  // head = Reverse(head);
  head = Sorting(head);
  PrintList(head);
  head1 = CreateNode(100);
  head1 = InsertBack(head1, 200);
  head1 = Sorting(head1);
  PrintList(head1);
  head1 = Merge(head1, head);
  PrintList(head1);
  // Search(head, 500);

  // head = DeleteFront(head);
  // head = DeleteBack(head);
  // head = DeleteMid(head);
  // head = DeleteByKey(head, 50);
  // head = DeleteByPosition(head, 1);
  // head = Sorting(head);
  // PrintList(head);
  DetectCycle(head1);

  FreeList(head1);
  // FreeList(head);
  return 0;
}
