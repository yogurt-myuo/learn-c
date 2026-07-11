#include <stdio.h>

void menu() {
  printf("=== Kalkulator Matriks 2x2 ===\n");
  printf("1. Input Matriks A\n");
  printf("2. Input Matriks B\n");
  printf("3. Tampilkan A dan B\n");
  printf("4. Jumlahkan (A+B) dan tampilkan hasil\n");
  printf("5. Kurangkan (A-B) dan tampilkan hasilnya\n");
  printf("6. Keluar\n");
  printf("Pilih menu:");
}

void Input_matriks(int mat[2][2]) {
  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 2; j++) {
      printf("Masukan nilai matriks ke [%d][%d]: ", i, j);
      scanf(" %d", &mat[i][j]);
    }
  }
}

void tampilkan_matriks(int mat[2][2]) {
  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 2; j++) {
      printf("%d \t", mat[i][j]);
    }
    printf("\n");
  }
}

void jumlah_matriks(int A[2][2], int B[2][2], int hasil[2][2]) {
  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 2; j++) {
      hasil[i][j] = A[i][j] + B[i][j];
      printf("%d \t", hasil[i][j]);
    }
    printf("\n");
  }
}

void kurang_matriks(int A[2][2], int B[2][2], int hasil[2][2]) {
  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 2; j++) {
      hasil[i][j] = A[i][j] - B[i][j];
      printf("%d \t", hasil[i][j]);
    }
    printf("\n");
  }
}

int main() {
  int A[2][2] = {0};
  int B[2][2] = {0};
  int hasil[2][2] = {0};
  int sudah_input_A = 0;
  int sudah_input_B = 0;
  int pilihan = 0;

  do {
    menu();
    scanf("%d", &pilihan);
    switch (pilihan) {
    case 1:
      Input_matriks(A);
      sudah_input_A = 1;
      break;
    case 2:
      Input_matriks(B);
      sudah_input_B = 1;
      break;
    case 3:
      if (sudah_input_A == 0 || sudah_input_B == 0) {
        printf("Maaf, matriks A atau B belum diisi! silahkan input terlebih "
               "dahulu\n");
      } else {
        printf("=== Matriks A ===\n");
        tampilkan_matriks(A);
        printf("=== Matriks B ===\n");
        tampilkan_matriks(B);
      }
      break;
    case 4:
      if (sudah_input_A == 0 || sudah_input_B == 0) {
        printf("Maaf, matriks A atau B belum diisi! silahkan input terlebih "
               "dahulu\n");
      } else {
        jumlah_matriks(A, B, hasil);
      }
      break;
    case 5:
      if (sudah_input_A == 0 || sudah_input_B == 0) {
        printf("Maaf, matriks A atau B belum diisi! silahkan input terlebih "
               "dahulu\n");
      } else {
        kurang_matriks(A, B, hasil);
      }
      break;
    case 6:
      printf("Keluar...\n");
      break;
    default:
      printf("pilihan tidak ada\n");
    }
  } while (pilihan != 6);
  return 0;
}
