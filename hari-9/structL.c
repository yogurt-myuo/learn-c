#include <stdio.h>

struct student {
  char name[20];
  int score;
};

int main(void) {
  // versi sablu
  // struct student students[3] = {{"Andi", 85}, {"Budi", 90}, {"Cici", 78}};
  // struct student *ptr = students;
  // int jumlah = 0;
  // int tertinggi = 0;
  // char siswaNilaiTertinggi[20];
  // float rata2 = 0;

  // for (int i = 0; i < 3; i++) {
  //   jumlah += (*(ptr + i)).score;
  //   if ((*(ptr + i)).score > tertinggi) {
  //     tertinggi = (*(ptr + i)).score;
  //     strcpy(siswaNilaiTertinggi, (*(ptr + i)).name);
  //   }
  // }

  // rata2 = (float)jumlah / 3;

  // printf("Rata-rata: %.2f\n", rata2);
  // printf("Tertinggi: %s (%d)\n", siswaNilaiTertinggi, tertinggi);

  // versi bener
  struct student students[3] = {{"Andi", 85}, {"Budi", 90}, {"Cici", 78}};
  struct student *ptr = students;
  struct student *best = ptr;
  int i;
  int total = 0;

  for (i = 0; i < 3; i++) {
    total += (ptr + i)->score;
    if ((ptr + i)->score > best->score) {
      best = ptr + i;
    }
  }

  printf("Rata-rata: %d\n", total / 3);
  printf("Tertinggi: %s (%d)\n", best->name, best->score);

  return 0;
}
