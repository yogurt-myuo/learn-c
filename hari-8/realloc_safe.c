#include <stdio.h>
#include <stdlib.h>

int main() {
  int n = 3;
  int *arr = malloc(n * sizeof(int));

  printf("Sebelum realloc:\n");
  for (int i = 0; i < n; i++) {
    arr[i] = (i + 1) * 10;
    printf("arr[%d] = %d\n", i, arr[i]);
  }

  int nBaru = 5;
  int *temp = realloc(arr, nBaru * sizeof(int));

  if (temp == NULL) {
    printf("Realloc gagal\n");
  } else {
    arr = temp;
    arr[3] = 40;
    arr[4] = 50;

    printf("selesai  ralloc\n");
    for (int i = 0; i < nBaru; i++) {
      printf("arr[%d] = %d\n", i, arr[i]);
    }
  }

  free(arr);
  return 0;
}
