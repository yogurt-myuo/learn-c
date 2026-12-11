#include <stdio.h>

int main(void) {
  int arr[5] = {40, 20, 30, 40, 50};
  int *p = arr;

  for (int i = 0; i < 5; i++) {
    printf("arr[%d] = %d, alamat = %p\n", i, *(p + i), (void *)(p + i));
  }
  return 0;
}
