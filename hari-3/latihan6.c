#include <stdio.h>

int main() {
  int umur = 20;
  int punya_ktp = 1;

  int boleh = (umur >= 18) && (punya_ktp == 1);

  printf("Boleh masuk bioskop? %d\n", boleh);

  int diskon = (umur < 12) || (umur > 60);

  printf("Dapat diskon? %d\n", diskon);

  int mtk = 85;
  int inggris = 70;
  int lulus = (mtk > 70) && (inggris > 65);

  printf("Nilai MTK : %d\n", mtk);
  printf("Nilai Inggris : %d\n", inggris);
  printf("Status Lulus : %d\n", lulus);
  return 0;
}
