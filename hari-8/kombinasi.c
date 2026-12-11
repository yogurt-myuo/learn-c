
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
  char *nama;
  int umur;
} Orang;

void *buatOrang(const char *nama, int umur) {
  Orang *p = malloc(sizeof(Orang));
  if (p == NULL) {
    return NULL;
  }
  p->nama = malloc(strlen(nama) + 1);
  if ((p->nama) == NULL) {
    free(p);
    return NULL;
  }
  strcpy(p->nama, nama);
  p->umur = umur;
  return p;
}

void cetakOrang(Orang *p) { printf("Nama: %s, umur: %d\n", p->nama, p->umur); }

void hapusOrang(Orang *p) {
  if (p != NULL) {
    free(p->nama);
    free(p);
  }
}

int main() {
  Orang *budi = buatOrang("Budi", 20);
  Orang *ani = buatOrang("Ani", 22);

  cetakOrang(budi);
  cetakOrang(ani);

  printf("\nAlamat budi(heap) : %p\n", (void *)budi);
  printf("Alamat budi nama : %p\n", (void *)budi->nama);
  printf("Alamat budi umur : %p\n", (void *)&budi->umur);

  printf("\nAlamat ani (heap) : %p\n", (void *)ani);
  printf("Alamat ani nama : %p\n", (void *)ani->nama);
  printf("Alamat ani umur : %p\n", (void *)&ani->umur);

  printf("ukuran ani: %zu\n", sizeof(*budi));

  hapusOrang(budi);
  hapusOrang(ani);

  return 0;
}
