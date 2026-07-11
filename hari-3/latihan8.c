#include <stdio.h>

int main() {
  int nilai = 85;

  printf("Nilai angka : %d\n", nilai);
  printf("Nilai huruf:");

  if (nilai >= 90) {
    printf("A\n");
  } else if (nilai >= 80) {
    printf("B\n");
  } else if (nilai >= 70) {
    printf("C\n");
  } else if (nilai >= 60) {
    printf("D\n");
  } else {
    printf("E\n");
  }

  int jam = 5;
  int biaya;

  if (jam == 1) {
    biaya = 3000;
  } else if (jam >= 2 && jam <= 4) {
    biaya = 3000 + ((jam - 1) * 2000);
  } else {
    biaya = 15000;
  }

  printf("Lama parkir: %d jam\n", jam);
  printf("Biaya parkir: Rp %d\n", biaya);

  return 0;
}
