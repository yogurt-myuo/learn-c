#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
  printf("=== strchr: cari 1 karakter dalam string ===\n");
  char kalimat[] = "Belajar C itu seru";
  char *hasil = strchr(kalimat, 'C');
  if (hasil != NULL) {
    printf("strchr ketemu 'C' di posisi index: %ld\n", hasil - kalimat);
    printf("Sisa string dari situ: \"%s\"\n", hasil);
  }

  printf("\n=== strstr: cari substring (potongan string) ===\n");
  char *posisi = strstr(kalimat, "itu");
  if (posisi != NULL) {
    printf("\nstrstr ketemu \"itu\" diposisi index: %ld\n", posisi - kalimat);
  }

  if (hasil != NULL) {
    printf("\n=== BUKTI ALAMAT MEMORI ===\n");
    printf("Alamat awal (kalimat) : %p\n", (void *)kalimat);
    printf("alamat char awal :%p\n", (void *)kalimat + 8);
    printf("Alamat huruf 'C'      : %p\n", (void *)hasil);

    printf("\n=== BUKTI DALAM ANGKA DESIMAL ===\n");
    printf("Angka Alamat Awal     : %lu\n", (unsigned long)kalimat);
    printf("Angka Alamat 'C'      : %lu\n", (unsigned long)hasil);

    printf("\n=== HASIL PENGURANGAN ===\n");
    printf("Pengurangan Angka     : %lu - %lu = %ld\n", (unsigned long)hasil,
           (unsigned long)kalimat,
           (unsigned long)hasil - (unsigned long)kalimat);
    printf("Pointer Aritmetic     : hasil - kalimat = %ld\n", hasil - kalimat);
  }

  printf("\n=== ATOI: UBAH STRING JADI INT ===\n");
  char angkaStr[] = "123";
  int angka = atoi(angkaStr);
  printf("\natoi(\"123\") = %d (tipe: int, bisa dipake operasi matematika)\n",
         angka);
  printf("angka + 7 = %d\n", angka + 7);

  printf("\n=== sscanf: lebih fleksibel, bisa parsing banyak nilai sekaligus "
         "===\n");
  char data[] = "25 3.14 Budi";
  int umur;
  float pi;
  char nama[20];
  sscanf(data, "%d %f %s", &umur, &pi, nama);
  printf("\nsscanf hasil parsing: umur=%d, pi=%.2f, nama=%s\n", umur, pi, nama);

  printf("\n=== strncat ===\n");
  char dest[10] = "hallo ";
  char src[] = "Semuanya!";

  size_t total_size = sizeof(dest);

  printf("%zu\n", total_size);

  size_t current_len = strlen(dest);

  printf("%zu\n", current_len);

  if (total_size > current_len + 1) {
    size_t n_aman = total_size - current_len - 1;

    printf("%zu\n", n_aman);

    strncat(dest, src, n_aman);
  }

  printf("Hasil aman: %s\n", dest);

  return 0;
}
