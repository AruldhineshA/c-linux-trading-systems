#include <stdio.h>

  int total = 100;            // global: outside all functions

  int main(void) {
      int year = 2026;        // local: inside a function

      printf("code   (main) : %p\n", (void *)main);
      printf("global (total): %p\n", (void *)&total);
      printf("stack  (year) : %p\n", (void *)&year);
      return 0;
  }