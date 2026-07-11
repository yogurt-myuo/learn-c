#include <stdio.h>
#include <string.h>

void menu() {
  printf("=== Buku Telpon Mini ===\n");
  printf("1. Lihat semua kontak\n");
  printf("2. Tambah kontak\n");
  printf("3. Cari kontak\n");
  printf("4. Keluar\n");
  printf("Pilihan menu:");
}

void lihat_kontak(char nama[][30], char telpon[][15], int jumlah) {
  if (jumlah > 0) {
    for (int i = 0; i < jumlah; i++) {
      printf("%d. \t%s \t%s\n", i + 1, nama[i], telpon[i]);
    }
  } else {
    printf("( kosong )\n");
  }
}

int tambah_kontak(char nama[][30], char telpon[][15], int *jumlah) {
  if (*jumlah >= 5) {
    printf("Maaf kapasitas udah penuh\n");
    return 0;
  }

  printf("Masukan nama kontak:");
  scanf(" %s", nama[*jumlah]);
  printf("Masukan nomor telpon:");
  scanf(" %s", telpon[*jumlah]);
  (*jumlah)++;
  return 1;
}

void cari_kontak(char nama[][30], char telpon[][15], int jumlah) {
  if (jumlah > 0) {
    char req[30];
    char hasil[30];
    printf("masukan nama kontak yang dicari:");
    scanf("%s", req);
    for (int i = 0; i < jumlah; i++) {
      strcpy(hasil, nama[i]);
      if (strcmp(req, hasil) == 0) {
        printf("%s\t%s\n", nama[i], telpon[i]);
        return;
      }
    }
    printf("Kontak tidak ditemukan\n");
  } else {
    printf("(kosong)\n");
  }
}

int main() {
  char nama[5][30];
  char telpon[5][15];
  int jumlah = 0;
  int Pilihan = 0;

  do {
    menu();
    scanf("%d", &Pilihan);
    switch (Pilihan) {
    case 1:
      lihat_kontak(nama, telpon, jumlah);
      break;
    case 2:
      tambah_kontak(nama, telpon, &jumlah);
      break;
    case 3:
      cari_kontak(nama, telpon, jumlah);
      break;
    case 4:
      printf("Keluar...");
      break;
    default:
      printf("Pilihan tidak ada di menu\n");
    }
  } while (Pilihan != 4);
  return 0;
}
