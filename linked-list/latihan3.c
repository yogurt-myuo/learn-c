#include <stdio.h>
#include <stdlib.h>

struct Node {
  int data;
  struct Node *next;
};

struct Node *createNode(int data) {
  struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
  if (newNode == NULL) {
    return NULL;
  }
  newNode->data = data;
  newNode->next = NULL;
  return newNode;
}

struct Node *InsertAtFront(struct Node *head, int data) {
  struct Node *newNode = createNode(data);
  if (newNode == NULL) {
    return head;
  }
  if (head == NULL) {
    return newNode;
  }

  newNode->next = head;
  head = newNode;
  return head;
}

struct Node *InsertAtEnd(struct Node *head, int data) {
  struct Node *newNode = createNode(data);
  if (newNode == NULL) {
    return NULL;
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

struct Node *InsertMid(struct Node *head, int data) {
  struct Node *newNode = createNode(data);
  int count = 0;
  struct Node *current = head;
  struct Node *nunjuk = head;

  if (newNode == NULL) {
    return head;
  }

  if (head == NULL) {
    return newNode;
  }

  while (nunjuk != NULL) {
    nunjuk = nunjuk->next;
    count++;
  }

  int tengah = (count / 2) - 1;
  int tunjuk = 0;

  while (current != NULL && tunjuk != tengah) {
    current = current->next;
    tunjuk++;
  }

  newNode->next = current->next;
  current->next = newNode;
  return head;
}

struct Node *InsertWithKey(struct Node *head, int key, int data) {
  struct Node *newNode = createNode(data);
  if (newNode == NULL) {
    return head;
  }
  if (head == NULL) {
    return newNode;
  }
  struct Node *current = head;
  while (current != NULL && current->data != key) {
    current = current->next;
  }

  if (current == NULL) {
    printf("kunci tidak ditemukan\n");
    free(newNode);
    return head;
  }

  newNode->next = current->next;
  current->next = newNode;

  return head;
}

struct Node *InsertPosistion(struct Node *head, int position, int data) {
  struct Node *newNode = createNode(data);
  struct Node *current = head;
  struct Node *prev = NULL;
  int nunjuk = 0;

  if (newNode == NULL) {
    return head;
  }

  if (head == NULL) {
    return newNode;
  }

  while (current != NULL && position != nunjuk) {
    prev = current;
    current = current->next;
    nunjuk++;
  }

  if (nunjuk < position) {
    printf("data kurang dari posisi yang diinginkan");
    free(newNode);
    return head;
  }

  if (position == 0) {
    newNode->next = head;
    head = newNode;
    return head;
  }

  prev->next = newNode;
  newNode->next = current;
  return head;
}

struct Node *DeleteAtFront(struct Node *head) {
  struct Node *current = head;
  if (head == NULL) {
    return NULL;
  }
  if (current->next == NULL) {
    free(current);
    return NULL;
  }
  head = current->next;
  free(current);
  return head;
}

struct Node *DeleteWithKey(struct Node *head, int key) {
  if (head == NULL) {
    return NULL;
  }
  struct Node *prev = NULL;
  struct Node *current = head;

  while (current != NULL && current->data != key) {
    prev = current;
    current = current->next;
  }
  if (current == NULL) {
    printf("data tidak ditemukan");
    return head;
  }

  if (current == head) {
    head = current->next;
    free(current);
    return head;
  }
  prev->next = current->next;
  free(current);
  return head;
}

struct Node *DeleteAfterKey(struct Node *head, int key) {
  if (head == NULL) {
    return NULL;
  }

  if (head->next == NULL) {
    printf("node cuma ada satu\n");
    return head;
  }

  struct Node *current = head;
  struct Node *dump = NULL;
  while (current != NULL && current->data != key) {
    current = current->next;
  }

  if (current == NULL) {
    printf("data tidak ditemukan\n");
    return head;
  }

  dump = current->next;

  if (current->next->next == NULL) {
    current->next = NULL;
    free(dump);
    return head;
  }
  current->next = current->next->next;
  free(dump);
  return head;
}

struct Node *DeleteBeforeKey(struct Node *head, int key) {
  if (head == NULL) {
    return NULL;
  }

  if (head->next == NULL) {
    printf("Node cuma satu\n");
    return head;
  }

  if (head->data == key) {
    printf("tidak dapat menghapus node\n");
    return head;
  }

  struct Node *current = head;
  struct Node *prev = NULL;
  struct Node *dump = NULL;

  while (current != NULL && current->data != key) {
    prev = dump;
    dump = current;
    current = current->next;
  }

  if (current == NULL) {
    printf("data tidak ditemukan\n");
    return head;
  }

  if (dump == head) {
    head = head->next;
    free(dump);
    return head;
  }

  prev->next = current;
  free(dump);
  return head;
}

struct Node *deleteAtEnd(struct Node *head) {
  if (head == NULL) {
    return NULL;
  }

  if (head->next == NULL) {
    free(head);
    return NULL;
  }

  struct Node *prev = NULL;
  struct Node *current = head;

  while (current->next != NULL) {
    prev = current;
    current = current->next;
  }

  prev->next = NULL;
  free(current);
  return head;
}

struct Node *DeletePosition(struct Node *head, int position) {
  struct Node *current = head;
  struct Node *prev = NULL;
  struct Node *dump = NULL;
  int index = 0;
  if (head == NULL) {
    printf("linked list tidak ditemukan");
    return NULL;
  }

  if (position == 0) {
    dump = head;
    head = head->next;
    free(dump);
    return head;
  }

  while (current != NULL && position != index) {
    prev = current;
    current = current->next;
    index++;
  }

  if (current == NULL) {
    printf("jumlah node kurang dari posisi yang akan di hapus\n");
    return head;
  }

  dump = current;
  current = current->next;
  prev->next = current;
  free(dump);
  return head;
}

struct Node *DeleteMid(struct Node *head) {
  struct Node *current = head;
  struct Node *cek = head;
  struct Node *dump = NULL;
  struct Node *prev = NULL;
  int index = 0;

  if (head == NULL) {
    printf("linked list tidak ditemukan\n");
    return NULL;
  }

  while (cek != NULL) {
    cek = cek->next;
    index++;
  }

  if (index == 1) {
    printf("jumlah node cuma ada satu\n");
    dump = head;
    head = NULL;
    free(dump);
    return NULL;
  }

  int total = (index - 1) / 2;
  int index2 = 0;

  if (total == 0) {
    head = DeleteAtFront(head);
    return head;
  }

  while (current != NULL && index2 != total) {
    prev = current;
    current = current->next;
    index2++;
  }

  dump = current;
  prev->next = current->next;
  current = current->next;
  free(dump);
  return head;
}

int Search(struct Node *head, int key) {
  struct Node *current = head;
  int index = 0;
  // int target = 0;
  if (head == NULL) {
    printf("tidak ada linked list\n");
    return 1;
  }

  while (current != NULL && current->data != key) {
    current = current->next;
    index++;
  }

  if (current == NULL) {
    printf("data tidak ditemukan\n");
    return 1;
  }

  // target = current->data;
  printf("nilai %d berada di index ke : %d\n", key, index);
  return 0;
}

struct Node *Sorting(struct Node *head) {
  struct Node *outer = head;
  struct Node *inner = head;
  int temp = 0;

  if (head == NULL) {
    return NULL;
  }

  if (head->next == NULL) {
    return head;
  }

  while (outer->next != NULL) {

    inner = head;
    while (inner->next != NULL) {
      if (inner->data > inner->next->data) {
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
  struct Node *prev = NULL;
  //   int temp = 0;
  struct Node *current = head;
  struct Node *next = NULL;

  if (head == NULL) {
    printf("tidak ada linked list\n");
    return NULL;
  }

  if (head->next == NULL) {
    printf("cuma ada satu node\n");
    return head;
  }

  // if (head->next->next == NULL) {
  //  versi 1
  //  next = current->next;
  //  prev = next;
  //  prev->next = current;
  //  current->next = NULL;
  //  head = prev;
  //   next = NULL;
  //  return head;

  // return head;
  //}

  // versi 2
  while (current != NULL) {
    next = current->next;
    current->next = prev;
    prev = current;
    current = next;
    // prev->next = current;
  }
  //  prev = next;
  //  prev->next = current;
  //  head = prev;
  //  current->next = NULL;
  //   next = NULL;
  //
  // next = current->next;
  // next->next = current;
  // current->next = NULL;
  // head = next;

  // printf("alamat prev        : %p\n", prev);
  // printf("nilai prev         : %d\n", prev->data);
  // printf("alamat prev->next  : %p\n", prev->next);
  // printf("alamat head        : %p\n", head);
  // printf("nilai head         : %d\n", head->data);
  // printf("alamat current     : %p\n", current);
  // printf("nilai current      : %d\n", current->data);
  // printf("alamat curren->next: %p\n", current->next);
  // printf("alamat next        : %p\n", next);
  // printf("Nilai next         : %d\n", next->data);
  // printf("alamat next->next  : %p\n", next->next);

  return prev;
}

struct Node *Merge(struct Node *head1, struct Node *head2) {
  struct Node *current1 = head1;
  struct Node *current2 = head2;
  struct Node *tail = NULL;
  struct Node *hasil = NULL;

  if (head1 == NULL) {
    return head2;
  }
  if (head2 == NULL) {
    return head1;
  }

  if (head1->data < head2->data) {
    hasil = head1;
    tail = head1;
    current1 = head1->next;
  } else {
    hasil = head2;
    tail = head2;
    current2 = head2->next;
  }

  while (current1 != NULL && current2 != NULL) {
    if (current1->data < current2->data) {
      tail->next = current1;
      tail = tail->next;
      current1 = current1->next;
    } else {
      tail->next = current2;
      tail = tail->next;
      current2 = current2->next;
    }
  }

  if (current1 != NULL) {
    tail->next = current1;
  } else if (current2 != NULL) {
    tail->next = current2;
  }

  return hasil;
}

void DetectCycle(struct Node *head) {
  struct Node *fast = head;
  struct Node *slow = head;

  if (head == NULL) {
    printf("tidak ada linked list yang bisa di cek\n");
    return;
  }

  while (fast != NULL && fast->next != NULL) {
    slow = slow->next;
    fast = fast->next->next;
    if (fast == slow) {
      printf("ada cycle yang terdeteksi\n");
      return;
    }
  }
  printf("tidak ada cycle\n");
}

void PrintList(struct Node *head) {
  struct Node *current = head;
  while (current != NULL) {
    printf("%d-> ", current->data);
    current = current->next;
  }
  printf("NULL\n");
}

void FreeList(struct Node *head) {
  struct Node *current = head;

  while (current != NULL) {
    struct Node *temp = current;
    current = current->next;
    free(temp);
  }
}

int main() {
  struct Node *head = NULL;
  struct Node *head1 = NULL;

  head = createNode(10);
  head = InsertAtFront(head, 20);
  head = InsertAtEnd(head, 50);
  head = InsertWithKey(head, 10, 5);
  //  head = DeleteAtFront(head);
  //  head = DeleteWithKey(head, 50);
  //  head = deleteAtEnd(head);
  //  head = DeleteAfterKey(head, 20);
  //  head = DeleteBeforeKey(head, 5);
  head1 = createNode(9);
  head1 = InsertAtEnd(head1, 100);
  head1 = InsertAtEnd(head1, 200);
  head1 = InsertAtEnd(head1, 300);
  // head = DeletePosition(head, 2);
  // head = DeleteMid(head);

  PrintList(head);
  PrintList(head1);

  // head = Reverse(head);

  // PrintList(head);

  // Search(head, 9);
  Sorting(head);
  Sorting(head1);
  // printf("setelah sorting\n");
  PrintList(head);
  PrintList(head1);

  Merge(head, head1);

  PrintList(head);
  DetectCycle(head);

  // FreeList(head1);
  FreeList(head);
  return 0;
}
