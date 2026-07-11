#include <stdio.h>

int main() {
  printf("=== Contoh ===\n");
  int angka[5] = {100, 200, 300, 400, 500};
  int *p = angka;

  printf("Traverse dengan pointer:\n");
  for (int i = 0; i < 5; i++) {
    printf("Alamat angka[%d] = %p, Nilai = %d\n", i, (void *)(p + i), *(p + i));
  }

  printf("=== Latihan ===\n");
  int data[6] = {5, 10, 15, 20, 25, 30};
  int *ptr = data;
  int total = 0;
  for (int i = 0; i < 6; i++) {
    printf("Element[%d] = %d\n", i, *(ptr + i));
    total += *(ptr + i);
  }
  printf("total : %d\n", total);
  printf("alamat element ke 2: %p, nilai: %d\n", (void *)(ptr + 2), *(ptr + 2));

  return 0;
}
