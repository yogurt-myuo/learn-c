#include <stdio.h>

int main(void) {
  int data[8] = {3, 7, 1, 9, 4, 2, 8, 5};
  int *p = data;
  int *end = data + 8;
  int total = 0;

  while (p < end) {
    total += *p;
    p++;
  }
  printf("Total : %d\n", total);

  return 0;
}
