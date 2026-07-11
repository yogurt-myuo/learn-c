
#include <stdio.h>
#include <stdlib.h>

int main() {
  printf("=== Contoh ===\n");
  int n = 1000000;
  // printf("Masukan jumlah data:");
  // scanf("%d", &n);

  // alokasi memori untuk n integer
  int *data = (int *)malloc(n * sizeof(int));

  if (data == NULL) {
    printf("Gagal mengalokasi memori\n");
    return 1;
  }

  // isi dan cetak
  for (int i = 0; i < n; i++) {
    data[i] = (i + 1) * 10;
    printf("data[%d]= %d\n", i, data[i]);
  }

  printf("Program selesai tanpa free memory.....\n");

  free(data);
  free(data);

  return 0;
}
