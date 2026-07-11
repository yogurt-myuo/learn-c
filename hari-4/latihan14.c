#include <stdio.h>

int tambah(int x, int y) { return x + y; }
int kali(int x, int y) { return x * y; }

int main() {
  printf("=== Contoh ===\n");
  int a = 5, b = 3;
  int hasil = tambah(a, b);
  printf("%d + %d = %d\n", a, b, hasil);
  printf("=== Latihan ===\n");
  int p = 6, q = 7;
  hasil = kali(p, q);
  printf("%d x %d = %d\n", p, q, hasil);
  return 0;
}
