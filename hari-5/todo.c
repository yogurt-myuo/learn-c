#include <stdio.h>

void tampilkan_menu() {
  printf("=== TO-DO LIST ===\n");
  printf("1. Lihat Tugas\n");
  printf("2. Tambah tugas\n");
  printf("3. Keluar\n");
}

void lihat_tugas(char tugas[][50], int jumlah) {
  if (jumlah > 0) {
    for (int i = 0; i < jumlah; i++) {
      printf("%d. %s\n", i + 1, tugas[i]);
    }
  } else {
    printf("( tugas kosong )\n");
  }
}

int tambah_tugas(char tugas[][50], int *jumlah) {
  if (*jumlah >= 10) {
    printf("Maaf, kapasitas penuh (maks 10)\n");
    return 0;
  }

  printf("Masukan tugas baru:");
  scanf(" %[^\n]", tugas[*jumlah]);
  (*jumlah)++;
  printf("Tugas berhasil ditambahkan\n");
  return 1;
}

int main() {
  int pilihan;
  char tugas[10][50];
  int jumlah = 0;

  do {
    tampilkan_menu();
    printf("Pilih menu:");
    scanf("%d", &pilihan);

    switch (pilihan) {
    case 1:
      lihat_tugas(tugas, jumlah);
      break;
    case 2:
      tambah_tugas(tugas, &jumlah);
      break;
    case 3:
      printf("Keluar...\n");
      break;
    default:
      printf("Pilihan tidak ada\n");
      break;
    }
    printf("\n");

  } while (pilihan != 3);

  return 0;
}
