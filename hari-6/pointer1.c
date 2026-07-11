#include <stdio.h>

int main() {
  printf("=== Contoh ===\n");
  int x = 42;
  int *p;
  p = &x;

  printf("Nilai x: %d\n", x);
  printf("Alamat x: %p\n", (void *)&x);
  printf("isi p : %p\n", (void *)p);
  printf("Nilai *p :%d\n", *p);

  // mengubah lewat pointer
  *p = 100;
  printf("Nilai x baru: %d\n", x);

  printf("=== Latihan ===\n");
  int a = 25;
  double b = 3.14;
  int *pa;
  double *pb;
  pa = &a;
  pb = &b;

  printf("Nilai a : %d\n", *pa);
  printf("Alamat a : %p\n", (void *)pa);
  printf("Nilai b : %.2lf\n", *pb);
  printf("Alamat b: %p\n", (void *)pb);

  *pa = 100;
  printf("Nilai a yang baru: %d\n", a);
  return 0;
}
