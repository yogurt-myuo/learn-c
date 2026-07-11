#include <stdio.h>

void menu() {
  printf("=== STATISTIK NILAI ===\n");
  printf("1. Tampilkan nilai\n");
  printf("2. Hitung rata-rata\n");
  printf("3. Cari nilai tertinggi\n");
  printf("4. Cari nilai terendah\n");
  printf("5. Keluar\n");
}

void lihat_nilai(int nilai[], int jumlah) {
  for (int i = 0; i < jumlah; i++) {
    printf("%d. %d\n", i + 1, nilai[i]);
  }
}

float rata_rata(int arr[], int size) {
  int sum = 0;
  for (int i = 0; i < size; i++) {
    sum += arr[i];
  }
  float avg = (float)sum / size;
  return avg;
}

int maksimum(int arr[], int size) {
  int maks = arr[0];
  for (int i = 0; i < size; i++) {
    if (arr[i] > maks) {
      maks = arr[i];
    }
  }
  return maks;
}

int minimum(int arr[], int size) {
  int min = arr[0];
  for (int i = 0; i < size; i++) {
    if (arr[i] < min) {
      min = arr[i];
    }
  }
  return min;
}

int main() {
  int pilihan = 0;
  int nilai[5] = {100, 90, 76, 89, 99};
  int panjang = 5;

  do {
    menu();
    printf("Pilih menu:");
    scanf(" %d", &pilihan);
    switch (pilihan) {
    case 1:
      lihat_nilai(nilai, panjang);
      break;
    case 2:
      printf("nilai rata-rata: %.2f\n", rata_rata(nilai, panjang));
      break;
    case 3:
      printf("Nilai terbesar: %d\n", maksimum(nilai, panjang));
      break;
    case 4:
      printf("Nilai terkecil: %d\n", minimum(nilai, panjang));
      break;
    case 5:
      printf("Keluar...\n");
      break;
    default:
      printf("Pilihan tidak ada\n");
      break;
    }
  } while (pilihan != 5);

  return 0;
}
