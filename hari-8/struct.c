#include <stdio.h>
#include <string.h>

typedef struct {
  char nama[20];
  int umur;
  float tinggi;
} Orang;

typedef struct {
  char kode;
  int nilai;
  char status;
} DataAneh;

typedef struct {
  int nilai;
  char code;
  char status;
} DataRapi;

int main() {
  Orang budi;
  strcpy(budi.nama, "Budi");
  budi.umur = 20;
  budi.tinggi = 170.5;

  printf("Alamat budi.nama  :   %p\n", (void *)budi.nama);
  printf("Alamat budi.umur  :   %p\n", (void *)&budi.umur);
  printf("Alamat budi.tinggi:   %p\n", (void *)&budi.tinggi);

  printf("\nUkuran char nama[20]: %lu byte\n", sizeof(budi.nama));
  printf("Ukuran int umur     : %lu byte\n", sizeof(budi.umur));
  printf("Ukuran float tinggi : %lu byte\n", sizeof(budi.tinggi));

  printf("\nTotal sizeof(Orang): %lu byte\n", sizeof(Orang));
  printf("Kalau dijumlah manual: %lu byte\n",
         sizeof(budi.nama) + sizeof(budi.umur) + sizeof(budi.tinggi));

  printf("\nsizeof(DataAneh) = %lu byte\n", sizeof(DataAneh));
  printf("sizeof(DataRapi) = %lu byte\n", sizeof(DataRapi));

  printf("\nKalau bikin array 1 juta elemen:\n");
  printf("DataAneh: %lu byte\n", sizeof(DataAneh) * 1000000);
  printf("DataRapi: %lu byte\n", sizeof(DataRapi) * 1000000);
  printf("Selisih: %lu byte(%.2f MB)\n",
         (sizeof(DataAneh) - sizeof(DataRapi)) * 1000000,
         (sizeof(DataAneh) - sizeof(DataRapi)) * 1000000 / (1024.0 * 1024.0));
  return 0;
}
