#include <stdio.h>

void tukar(int *a, int *b) {
  int temp = *a;
  *a = *b;
  *b = temp;
}

void kuadrat(int *x) { *x *= *x; }

int main() {
  printf("=== Contoh ===\n");
  int x = 10, y = 20;
  printf("Sebelum : x=%d, y=%d\n", x, y);
  tukar(&x, &y);
  printf("Sesudah: x=%d, y=%d\n", x, y);

  printf("=== Latihan ===\n");
  int z = 7;
  printf("Sebelum kuadrat: %d\n", z);
  kuadrat(&z);
  printf("Setelah kuadrat: %d\n", z);
  return 0;
}
