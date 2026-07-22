#include <stdio.h>
#include <stdlib.h>

void buat_array(int **ptr, int n) { *ptr = (int *)malloc(n * sizeof(int)); }

int main() {
  int *data = NULL;
  buat_array(&data, 5);
  data[0] = 10;
  free(data);
  return 0;
}
