#include <stdio.h>

int main(void) {
  float tinggi = 172.5;
  double pi = 3.1415926535;
  double berat = 68.7;
  float suhu = 36.5;
  double jarak = 123.456789;
  int hari = 7;

  printf("Tinggi saya %.1f cm\n", tinggi);
  printf("Nilai pi: %.5f\n", pi);
  printf("Berat badan: %.2f kg\n", berat);
  printf("Suhu tubuh normal: %.1f derajat Celcius\n", suhu);
  printf("Jarak tempuh: %.4f km\n", jarak);
  printf("Saya berangkat dalam %d hari\n", hari);
  return 0;
}
