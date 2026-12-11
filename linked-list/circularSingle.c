#include <stdio.h>
#include <stdlib.h>

struct Node {
  int data;
  struct Node *next;
};

struct Node *CreateNode(int data) {
  struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
  if (newNode == NULL) {
    printf("gagal create node\n");
    return NULL;
  }

  newNode->data = data;
  newNode->next = newNode;
  return newNode;
}

struct Node *InsertFront(struct Node *head, int data) {
  struct Node *newNode = CreateNode(data);
  struct Node *current = head;
  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return newNode;
  }

  do {
    current = current->next;
  } while (current->next != head);

  newNode->next = head;
  current->next = newNode;
  head = newNode;

  return head;
}

struct Node *InsertBack(struct Node *head, int data) {
  struct Node *newNode = CreateNode(data);
  struct Node *current = head;

  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return newNode;
  }

  do {
    current = current->next;
  } while (current->next != head);

  newNode->next = head;
  current->next = newNode;
  return head;
}

struct Node *InsertMid(struct Node *head, int data) {
  struct Node *newNode = CreateNode(data);
  struct Node *current1 = head;
  struct Node *current2 = head;
  int index1 = 0;
  int index2 = 0;

  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return newNode;
  }

  do {
    current1 = current1->next;
    index1++;
  } while (current1->next != head);

  int total = (index1 - 1) / 2;

  do {
    current2 = current2->next;
    index2++;
  } while (current2->next != head && index2 != total);

  newNode->next = current2->next;
  current2->next = newNode;
  return head;
}

struct Node *InsertByKey(struct Node *head, int key, int data) {
  struct Node *newNode = CreateNode(data);
  struct Node *current = head;

  if (head == NULL) {
    printf("tidak ada node\n");
    return newNode;
  }

  do {
    current = current->next;
  } while (current->next != head && current->data != key);

  if (current->data != key) {
    printf("key tidak ditemukan\n");
    free(newNode);
    return head;
  }

  newNode->next = current->next;
  current->next = newNode;
  return head;
}

struct Node *InsertByPosition(struct Node *head, int position, int data) {
  struct Node *newNode = CreateNode(data);
  struct Node *current = head;
  struct Node *prev = NULL;
  int index = 0;

  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return newNode;
  }

  if (position == 0) {
    do {
      current = current->next;
    } while (current->next != head);

    newNode->next = head;
    current->next = newNode;
    head = newNode;
    return head;
  }

  do {
    prev = current;
    current = current->next;
    index++;
  } while (current->next != head && index != position);

  if (index < position) {
    printf("posisi tidak ditemukan\n");
    free(newNode);
    return head;
  }

  newNode->next = current;
  prev->next = newNode;
  return head;
}

struct Node *DeleteFront(struct Node *head) {
  struct Node *current = head;
  struct Node *temp = NULL;

  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return NULL;
  }

  do {
    current = current->next;
  } while (current->next != head);

  temp = head;
  head = head->next;
  current->next = head;
  free(temp);
  return head;
}

struct Node *DeleteBack(struct Node *head) {
  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return NULL;
  }

  struct Node *current = head;
  struct Node *temp = NULL;

  if (current->next == head) {
    temp = current;
    free(temp);
    return NULL;
  }

  do {
    current = current->next;
  } while (current->next->next != head);

  temp = current->next;
  current->next = head;
  free(temp);
  return head;
}

struct Node *DeleteMid(struct Node *head) {
  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return NULL;
  }

  struct Node *current1 = head;
  struct Node *temp = NULL;
  int index = 0;

  if (current1->next == head) {
    temp = current1;
    free(temp);
    return NULL;
  }

  do {
    current1 = current1->next;
    index++;
  } while (current1->next != head);

  int hasil = (index - 1) / 2;
  struct Node *current2 = head;
  int index2 = 0;
  struct Node *prev = NULL;

  do {
    prev = current2;
    current2 = current2->next;
    index2++;
  } while (current2->next != head && index2 != hasil);

  temp = current2;
  current2 = current2->next;
  prev->next = current2;

  free(temp);
  return head;
}

struct Node *DeleteByKey(struct Node *head, int key) {
  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return NULL;
  }
  struct Node *current = head;
  struct Node *prev = NULL;
  struct Node *temp = NULL;

  if (current->next != head && current->data == key) {
    temp = current;
    free(temp);
    return NULL;
  }

  do {
    prev = current;
    current = current->next;
  } while (current->next != head && current->data != key);

  if (current->data != key) {
    printf("key tidak ditemukan\n");
    return head;
  }

  temp = current;
  current = current->next;
  prev->next = current;
  free(temp);
  return head;
}

struct Node *DeleteByPosition(struct Node *head, int position) {
  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return NULL;
  }

  struct Node *current = head;

  if (current->next == head && position == 0) {
    free(current);
    printf("tidak ada linked-list lagi\n");
    return NULL;
  }

  struct Node *prev = NULL;
  int index = 0;

  do {
    prev = current;
    current = current->next;
    index++;
  } while (current->next != head && index != position);

  if (index < position) {
    printf("tidak ada posisi yang dicari\n");
    return head;
  }

  struct Node *temp = current;
  current = current->next;
  prev->next = current;
  free(temp);
  return head;
}

void Search(struct Node *head, int data) {
  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return;
  }

  struct Node *current = head;
  int index = 0;

  do {
    current = current->next;
    index++;
  } while (current->next != head && current->data != data);

  if (current->data != data) {
    printf("data tidak ditemukan\n");
    return;
  }

  printf("data %d berada di node ke %d\n", data, index);
}

struct Node *Sorting(struct Node *head) {
  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return NULL;
  }

  if (head->next == head) {
    printf("node cuma ada satu\n");
    return head;
  }

  struct Node *tail = head;
  while (tail->next != head) {
    tail = tail->next;
  }
  tail->next = NULL;

  struct Node *cur = head;
  struct Node *prev = NULL;
  struct Node *nxt = NULL;

  int swapped;
  do {
    swapped = 0;
    cur = head;
    prev = NULL;
    while (cur->next != NULL) {
      nxt = cur->next;
      if (nxt->data < cur->data) {
        cur->next = nxt->next;
        nxt->next = cur;
        if (prev == NULL) {
          head = nxt;
        } else {
          prev->next = nxt;
        }
        prev = nxt;
        swapped = 1;
      } else {
        prev = cur;
        cur = nxt;
      }
    }
  } while (swapped);

  tail = head;
  while (tail->next != NULL) {
    tail = tail->next;
  }
  tail->next = head;

  return head;
}

struct Node *Reverse(struct Node *head) {
  if (head == NULL) {
    printf("tidak ada linked-list\n");
    return NULL;
  }
  if (head->next == head) {
    printf("node cuma ada satu\n");
    return head;
  }

  struct Node *tail = head;
  while (tail->next != head) {
    tail = tail->next;
  }
  tail->next = NULL;

  struct Node *cur = head;
  struct Node *nxt = NULL;
  struct Node *prev = NULL;

  while (cur != NULL) {
    nxt = cur->next;
    if (prev == NULL) {
      cur->next = NULL;
    } else {
      cur->next = prev;
    }
    prev = cur;
    cur = nxt;
  }

  head->next = tail;
  return tail;
}

struct Node *Merger(struct Node *head1, struct Node *head2) {
  if (head1 == NULL) {
    printf("tidak ada linked-list\n");
    return head2;
  }

  if (head2 == NULL) {
    printf("tidak ada linked-list\n");
    return head1;
  }

  struct Node *tail1 = head1;
  while (tail1->next != head1) {
    tail1 = tail1->next;
  }
  tail1->next = NULL;

  struct Node *tail2 = head2;
  while (tail2->next != head2) {
    tail2 = tail2->next;
  }
  tail2->next = NULL;

  struct Node *hasil = NULL;
  struct Node *cur1 = head1;
  struct Node *cur2 = head2;
  struct Node *nxt = NULL;

  if (head1->data < head2->data) {
    hasil = head1;
    nxt = head1;
    cur1 = cur1->next;
  } else {
    hasil = head2;
    nxt = head2;
    cur2 = cur2->next;
  }

  while (cur1 != NULL && cur2 != NULL) {
    if (cur1->data < cur2->data) {
      nxt->next = cur1;
      nxt = cur1;
      cur1 = cur1->next;
    } else {
      nxt->next = cur2;
      nxt = cur2;
      cur2 = cur2->next;
    }
  }

  if (cur1 == NULL) {
    nxt->next = cur2;
    nxt = cur2;
  } else if (cur2 == NULL) {
    nxt->next = cur1;
    nxt = cur1;
  }

  tail1 = hasil;
  while (tail1->next != NULL) {
    tail1 = tail1->next;
  }
  tail1->next = hasil;

  return hasil;
}

void PrintList(struct Node *head) {
  if (head == NULL) {
    printf("NULL\n");
    return;
  }
  struct Node *current = head;
  do {
    printf("%d->", current->data);
    current = current->next;
  } while (current != head);
  printf("%d\n", head->data);
}

void FreeList(struct Node *head) {
  if (head == NULL) {
    return;
  }
  struct Node *current = head;
  do {
    struct Node *temp = NULL;
    temp = current;
    current = current->next;
    free(temp);
  } while (current != head);
}

int main() {
  struct Node *head = NULL;
  struct Node *head1 = NULL;

  head = CreateNode(10);
  head = InsertFront(head, 20);
  head = InsertFront(head, 30);
  head = InsertBack(head, 40);
  head = InsertMid(head, 50);
  head = InsertByKey(head, 200, 100);
  head = InsertByPosition(head, 100, 300);

  head1 = CreateNode(1);
  head1 = InsertBack(head1, 2);
  head1 = InsertBack(head1, 3);
  head1 = InsertBack(head1, 4);

  // head = DeleteFront(head);
  // head = DeleteBack(head);
  // head = DeleteMid(head);
  // head = DeleteByKey(head, 50);
  // head = DeleteByPosition(head, 0);
  // Search(head, 100);
  PrintList(head);

  head = Sorting(head);

  PrintList(head1);
  PrintList(head);

  head1 = Merger(head, head1);

  // head = Reverse(head);

  PrintList(head1);
  FreeList(head1);
  // FreeList(head);
  return 0;
}
