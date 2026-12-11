#include <stdio.h>

int main(void) {
  int x = 42;
  int *p = &x;

  printf("Nilai x      : %d\n", x);
  printf("Alamat x     : %p\n", (void *)&x);
  printf("Isi pointer  : %p\n", (void *)p);
  printf("Akses via *p : %d\n", *p);

  *p = 100;
  printf("Setelah *p=100, nilai x: %d\n", x);
  return 0;
}
