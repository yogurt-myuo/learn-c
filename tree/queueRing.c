#include <stdio.h>
#include <stdlib.h>
#define CAPACITY 5

struct Queue {
  int data[CAPACITY];
  int front;
  int rear;
  int size;
};

void Enqueue(struct Queue *q, int value) {
  if (q->size == CAPACITY) {
    printf("array penuh\n");
    return;
  }
  q->data[q->rear] = value;
  q->rear = (q->rear + 1) % CAPACITY;
  q->size++;
}

void Dequeue(struct Queue *q) {
  if (q->size == 0) {
    printf("array kosong\n");
    return;
  }
  q->front = (q->front + 1) % CAPACITY;
  q->size--;
}

int main() {
  struct Queue *q = calloc(1, sizeof *q);

  Enqueue(q, 10);
  Enqueue(q, 20);
  Enqueue(q, 30);
  Enqueue(q, 40);
  Enqueue(q, 50);
  printf("front = %d\n", q->front);
  printf("rear = %d\n", q->rear);
  printf("size = %d\n", q->size);
  Dequeue(q);
  Dequeue(q);
  printf("front = %d\n", q->front);
  printf("rear = %d\n", q->rear);
  printf("size = %d\n", q->size);
  Dequeue(q);
  Dequeue(q);
  Dequeue(q);
  printf("front = %d\n", q->front);
  printf("rear = %d\n", q->rear);
  printf("size = %d\n", q->size);

  free(q);
  return 0;
}
