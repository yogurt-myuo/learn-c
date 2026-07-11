#include <stdio.h>

int main() {
  int a = 10;
  int b = 3;
  int panjang = 12;
  int lebar = 5;

  int jumlah = a + b;
  int sisa = a % b;
  int luas = panjang * lebar;
  int keliling = 2 * (panjang + lebar);

  float hasil_bagi = (float)a / b;

  printf("Penjumlahan : %d + %d = %d\n", a, b, jumlah);
  printf("Sisa bagi   : %d %% %d = %d\n", a, b, sisa);
  printf("Pembagian   : %d / %d = %.2f\n", a, b, hasil_bagi);
  printf("Panjang     : %d cm\n", panjang);
  printf("Lebar       : %d cm\n", lebar);
  printf("Luas        : %d cm2\n", luas);
  printf("Keliling    : %d cm\n", keliling);
  return 0;
}
