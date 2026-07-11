#include <stdio.h>

int main() {
  printf("=== CONTOH ===\n");
  int nilai[5] = {80, 75, 90, 85, 95};
  int total = 0;

  for (int i = 0; i < 5; i++) {
    total += nilai[i];
  }

  float rata = (float)total / 5;
  printf("Rata-rata: %.2f\n", rata);

  printf("=== Latihan ===\n");
  char hari[7][10] = {"Senin", "Selasa", "Rabu",  "Kamis",
                      "Jumat", "Sabtu",  "Minggu"};
  for (int i = 0; i < 7; i++) {
    printf("Hari %d: %s\n", i, hari[i]);
  }
  return 0;
}
