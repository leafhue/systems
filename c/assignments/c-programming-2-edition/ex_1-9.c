// Exercise 1-9. Write a program to copy its input to its output, replacing each string of one or 
// more blanks by a single blank.

#include <stdio.h>

int main(void) {
  int c, n;

  c = getchar();
  while (c != EOF) {
    n = getchar();
    if (c != ' ' || n != ' ')
      putchar(c);
    c = n;
  }

  return 0;
}