#include <stdio.h>
#include <stdlib.h>

void tambah(int x) { x = x + 10; }

void alokasi(int **p) {
  int *baru = malloc(sizeof(int));
  *baru = 99;
  *p = baru;
}

int main() {
  int angka = 5;
  tambah(angka);
  printf("%d\n", angka);

  int *p = NULL;
  alokasi(&p);
  printf("%d\n", *p);
  return 0;
}
