#include <stdio.h>

int main(void) {
  int a = 5;
  int b = 10;
  int *p;

  printf("Sebelum a = %d, b = %d\n", a, b);

  p = &a;
  int temp = *p;
  *p = b;

  p = &b;
  *p = temp;
  printf("Sesudah a = %d, b = %d\n", a, b);
  return 0;
}
