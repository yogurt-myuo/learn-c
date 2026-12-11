#include <stdio.h>
#define CAPACITY 5

void Enqueue(int queue[], int *rear, int value) {
  if (*rear >= CAPACITY) {
    return;
  }

  queue[*rear] = value;
  (*rear)++;
}

void Dequeue(int *front, int rear) {
  if (*front >= rear) {
    return;
  }

  (*front)++;
}

void dekyu(int queue[], int front, int *rear) {
  if (front >= *rear) {
    return;
  }

  for (int i = 0; i < *rear - 1; i++) {
    queue[i] = queue[i + 1];
  }

  (*rear)--;
}

int main() {
  int queue[CAPACITY];
  int rear = 0;
  int front = 0;

  Enqueue(queue, &rear, 10);
  Enqueue(queue, &rear, 20);
  Enqueue(queue, &rear, 30);
  printf("rear = %d\n", rear);
  Dequeue(&front, rear);
  dekyu(queue, front, &rear);
  for (int i = front; i < rear; i++) {
    printf("index ke %d = %d\n", i, queue[i]);
  }

  return 0;
}
