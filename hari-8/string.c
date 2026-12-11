#include <stdio.h>
#include <string.h>

int main() {
  char kata[] = "Budi";

  printf("=== Isi tiap byte, ditampilkan sebagai angka ASCII ===\n");
  for (int i = 0; i < 6; i++) {
    printf("Kata[%d] = %d  (karakter: '%c')\n", i, kata[i],
           kata[i] == 0 ? '?' : kata[i]);
  }
  printf("\n=== printf %%s baca sampai ketemu \\0 ===\n");
  printf("kata = \"%s\"\n", kata);

  int panjang = strlen(kata);
  printf("%d\n", panjang);
  printf("%d\n", kata[0]);

  char ngopi[3];
  strcpy(ngopi, kata);
  printf("%s\n", ngopi);

  for (int i = 0; i < 6; i++) {
    printf("Kata[%d] = %d  (karakter: '%c')\n", i, ngopi[i],
           ngopi[i] == 0 ? '?' : ngopi[i]);
  }

  return 0;
}
