#include <stdio.h>

int main() {
  int angka = 7;

  if (angka % 2 == 0) {
    printf("%d adalah genap\n", angka);
  } else {
    printf("%d adalah ganjil\n", angka);
  }

  int total = 250000;
  int diskon_persen = 10;
  int bayar;

  printf("Total belanja: %d\n", total);

  if (total > 200000) {
    bayar = total - (total * diskon_persen / 100);
    printf("Anda dapat diskon 10%%\n");
  } else {
    bayar = total;
  }

  printf("Total bayar : %d\n", bayar);

  return 0;
}
