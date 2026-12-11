#include <stdio.h>
#include <stdlib.h>

int *alokasi(int n) {
  int *arr = malloc(n * sizeof(int));
  if (arr == NULL)
    return NULL;
  for (int i = 0; i < n; i++) {
    arr[i] = i * 10;
  }
  free(arr);
  return arr;
}

int main() {
  int *p = malloc(sizeof(int));
  *p = 42;
  printf("%d\n", *p);
  free(p);
  // printf("%d\n", *p);

  int n = 4;
  int *arr = malloc(n * sizeof(int));

  for (int i = 0; i < n; i++) {
    arr[i] = i * 10;
    printf("%d\n", arr[i]);
  }

  free(arr);

  int *data = alokasi(5);
  free(data);

  return 0;
}
