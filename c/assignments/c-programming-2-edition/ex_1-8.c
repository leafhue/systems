// Exercise 1-8. Write a program to count blanks, tabs, and newlines.

#include <stdio.h>

int main(void) {
  char input[1024];
  int i = 0, n = 0;
  int c = 0;
  int nb = 0, nt = 0, nl = 0;

  // input approach to store the input so that both the
  // while and for loop get the same input string to work with
  while (n < sizeof input && (c = getchar()) != EOF) {
    input[n++] = c;
  }

  // getting input using for
  // 
  // for (n = 0; n < sizeof input && (c = getchar()) != EOF; n++) {
  //   input[n] = c;
  // }

  while (i < n) {
    c = input[i++];
    if (c == ' ')
      nb++;
    else if (c == '\t')
      nt++;
    else if (c == '\n')
      nl++;
  }

  // Using while without the input approach:
  //
  // while ((c = getchar()) != EOF) {
  //   if (c == ' ')
  //     nb++;
  //   if (c == '\t')
  //     nt++;
  //   if (c == '\n')
  //     nl++;
  // }

  printf("\n\nThe no. of blanks, tabs, and newlines using \"WHILE\" with input approach: \n");
  printf("No. of blanks: %d\n", nb);
  printf("No. of tabs: %d\n", nt);
  printf("No. of newlines: %d\n", nl);
  printf("=======================================\n\n");

  nb = nt = nl = 0; // clearing out the old values

  for (i = 0; i < n; i++) {
    c = input[i];
    if (c == ' ')
      nb++;
    if (c == '\t')
      nt++;
    if (c == '\n')
      nl++;
  }

  // Using for without the input approach:
  // 
  // for (c = getchar(); c != EOF; c = getchar()) {
  //   if (c == ' ')
  //     nb++;
  //   if (c == '\t')
  //     nt++;
  //   if (c == '\n')
  //     nl++;
  // }

  printf("The no. of blanks, tabs, and newlines using \"FOR\" with input approach: \n");
  printf("No. of blanks: %d\n", nb);
  printf("No. of tabs: %d\n", nt);
  printf("No. of newlines: %d\n", nl);
  printf("=======================================\n\n");

  return 0;
}