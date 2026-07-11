#include <stdio.h>

int main() {
  printf("=== Contoh ===\n");
  int hari = 3;

  printf("Hari ke-%d adalah: ", hari);
  switch (hari) {
  case 1:
    printf("Senin\n");
    break;
  case 2:
    printf("Selasa\n");
    break;
  case 3:
    printf("Rabu\n");
    break;
  case 4:
    printf("Kamis\n");
    break;
  case 5:
    printf("Jumat\n");
    break;
  case 6:
    printf("Sabtu\n");
    break;
  case 7:
    printf("Minggu\n");
    break;
  default:
    printf("Hari tidak valid\n");
  }

  printf("\n");

  printf("===Latihan===\n");
  int a = 12;
  int b = 4;
  char op = '/';
  int hasil;

  switch (op) {
  case '+':
    hasil = a + b;
    break;
  case '-':
    hasil = a - b;
    break;
  case '*':
    hasil = a * b;
    break;
  case '/':
    hasil = a / b;
    break;
  default:
    printf("Operator tidak dikenal\n");
  }
  printf("%d %c %d = %d\n", a, op, b, hasil);

  return 0;
}
