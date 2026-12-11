#include <stdio.h>
#include <stdlib.h>

void alokasi_satu(int **p) {
  *p = (int *)malloc(sizeof(int));
  (*p)[0] = 99;
}

int main() {
  int *data = NULL;
  alokasi_satu(&data);
  printf("Nilai: %d\n", data[0]);
  free(data);
  return 0;
}
