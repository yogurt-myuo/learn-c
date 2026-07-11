#include <stdio.h>

void sapa(char nama[]) { printf("Hallo, %s\n", nama); }
void cetak_garis(int panjang) {
  for (int i = 0; i < panjang; i++) {
    printf("-");
  }
  printf("\n");
}

int main() {
  printf("=== Contoh ===\n");
  sapa("Budi");
  sapa("Ani");
  printf("=== Latihan ===\n");
  cetak_garis(10);
  printf("MENU UTAMA\n");
  cetak_garis(10);
  return 0;
}
