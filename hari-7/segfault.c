#include <stdio.h>

int main() {
  printf("=== segfault test: null pointer ===\n");

  int *p = NULL;
  printf("Mau akses p...\n");
  *p = 42;

  printf("ini gak akan pernah kecetak\n");
  return 0;
}
