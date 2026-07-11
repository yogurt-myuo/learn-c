#include <stdio.h>

int main() {
  printf("=== CONTOH ===\n");
  for (int i = 1; i <= 3; i++) {
    for (int j = 1; j <= 2; j++) {
      printf("i=%d, j=%d\n", i, j);
    }
  }
  printf("\n");
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      printf("* ");
    }
    printf("\n");
  }
  printf("\n");
  printf("=== LATIHAN ===\n");
  int tinggi = 5;
  for (int i = 0; i < tinggi; i++) {
    for (int j = 0; j <= i; j++) {
      printf("* ");
    }
    printf("\n");
  }
  return 0;
}
