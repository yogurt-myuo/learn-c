#include <stdio.h>

int main() {
  int x = 5;
  int *p = &x;
  *p = 10;
  printf("%d\n", x);

  int arr[3] = {10, 20, 30};
  int *y = arr;
  int (*z)[3] = &arr;

  printf("%p\n", (int *)y);
  printf("%p\n", (void *)(p + 1));
  printf("%p\n", (void *)(p + 2));
  printf("%p\n", (void *)z);
  // printf("%d\n", (*z)[3]);
  printf("%d\n", *(arr + 1));
  printf("%d\n", arr[1]);
  printf("%d\n", 1 [arr]);
  printf("%d\n", *(y + 1));

  int brr[4] = {100, 200, 300, 400};
  int *u = brr;
  u = u + 2;
  printf("%d\n", *u);
  u--;
  printf("%d\n", *u);

  return 0;
}
