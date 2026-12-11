#include <stdio.h>
#include <stdlib.h>

void tambah_elemen(int **arr, int *size, int nilai) {
  int *temp = (int *)realloc(*arr, (*size + 1) * sizeof(int));
  if (temp == NULL) {
    printf("Gagal realokasi memori\n");
    return;
  }
  *arr = temp;
  (*arr)[*size] = nilai;
  (*size)++;
}

int main() {
  int *data = NULL;
  int size = 0;

  tambah_elemen(&data, &size, 100);
  tambah_elemen(&data, &size, 200);
  tambah_elemen(&data, &size, 300);

  printf("Ukuran: %d\n", size);
  for (int i = 0; i < size; i++) {
    printf("Element: %d\n", data[i]);
  }
  free(data);
  return 0;
}
