#include <stdio.h>

struct task {
  int pid;
  int priority;
};

int main(void) {
  struct task t1 = {100, 5};
  struct task *ptr = &t1;

  // ptr = &t1;

  printf("Via titik  : pid=%d prior=%d\n", (*ptr).pid, t1.priority);
  printf("Via panah  : pid=%d prior=%d\n", ptr->pid, ptr->priority);

  ptr->priority = 10;
  printf("setelah ubah: prior=%d\n", t1.priority);

  return 0;
}
