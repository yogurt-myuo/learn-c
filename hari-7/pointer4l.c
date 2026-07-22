#include <stdio.h>
#include <stdlib.h>

int main() {
  int n;
  int sum = 0;
  float avg;
  printf("Masukan jumlah elemen: ");
  scanf("%d", &n);

  int *data = (int *)malloc(n * sizeof(int));

  if (data == NULL) {
    printf("Gagal mengalokasikan memori\n");
    return 1;
  }

  for (int i = 0; i < n; i++) {
    printf("Angka ke-%d: ", i);
    scanf("%d", &data[i]);
    sum += data[i];
  }
  printf("\n");

  avg = (float)sum / n;

  printf("Data: ");
  for (int i = 0; i < n; i++) {
    printf("%d ", data[i]);
  }
  printf("\n");
  printf("Rata-rata: %.2f\n", avg);

  free(data);
  return 0;
}
