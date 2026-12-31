// Exercise 1-12. Write a program that prints its input one word per line.

#include <stdio.h>

int main(void) {
  int c, n = 0;

  // logic version 0.1
  //
  // while ((c = getchar()) != EOF) {
  //   if ((c != ' ') && (c != '\n') && (c != '\t')) {
  //     putchar(c);
  //     n = 0;
  //   }
  //   else if (((c == ' ') || (c == '\n') || (c == '\t')) && (n == 0)) {
  //     printf("\n");
  //     n = 1;
  //   }
  //   else if (((c == ' ') || (c == '\n') || (c == '\t')) && (n == 1)) {
  //     printf("");
  //   }
  // }

  // final version:
  while ((c = getchar()) != EOF) {
    if ((c != ' ') && (c != '\n') && (c != '\t')) {
      putchar(c);
      n = 0;
    }
    else if (n == 0) {
      printf("\n");
      n = 1;
    }
  }

  return 0;
}