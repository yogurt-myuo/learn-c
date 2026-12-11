#include <stdio.h>

int main() {
  char *nama[] = {"Budi", "Ani", "Coki"};

  printf("=== Array of Pointer ===\n");
  printf("Alamat slot nama[0]: %p\n", (void *)&nama[0]);
  printf("Alamat slot nama[1]: %p\n", (void *)&nama[1]);
  printf("Alamat slot nama[2]: %p\n", (void *)&nama[2]);
  printf("--- slot slot diatas Harus nempel (selisih 8 byte, ukuran pointer di "
         "64-bit) ---\n");

  printf("Isi nama[0] (alamat string\"Budi\"): %p\n", (void *)nama[0]);
  printf("Isi nama[1] (alamat string\"Ani\"): %p\n", (void *)nama[1]);
  printf("Isi nama[2] (alamat string\"Coki\"): %p\n", (void *)nama[2]);

  // ==== BAGIAN 2: array 2D beneran ====

  char nama2[3][10] = {"Budi", "Ani", "Coki"};

  printf("=== Array 2D (char nama2[3][10]) ===\n");
  printf("Alamat nama2[0]: %p\n", (void *)nama2[0]);
  printf("Alamat nama2[1]: %p\n", (void *)nama2[1]);
  printf("Alamat nama2[2]: %p\n", (void *)nama2[2]);
  printf("--- ini harus nempel, selisih persis 10 byte (ukuran per baris) "
         "---\n\n");

  // ==== BAGIAN 3: double pointer buat traverse array of pointer ====

  printf("=== TRAVERSAL PAKE DOUBLE POINTER ===\n");
  char **pp = nama;

  for (int i = 0; i < 3; i++) {
    printf("*(pp + %d) = %s (alamat slot: %p)\n", i, *(pp + i),
           (void *)(pp + i));
  }

  return 0;
}
