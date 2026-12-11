#include <stdio.h>

void gantiAlamat(int **p) {
  static int y = 99;
  *p = &y;
}

int main() {
  int x = 5;
  int *p = &x;
  int **pp = &p;

  printf("%d\n", *p);
  printf("%d\n", **pp);
  printf("%p\n", &x);
  printf("%p\n", (void *)p);
  printf("%p\n", (void *)*pp);

  gantiAlamat(&p);
  printf("x : %d\n", *p);

  return 0;
}
