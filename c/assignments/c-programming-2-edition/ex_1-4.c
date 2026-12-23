// Exercise 1-4. Write a program to print the corresponding Celsius to Fahrenheit table.
// Also, C=(5/9)(F-32) Temp. conversion formula.

// Highly influenced from the ex_1-3

#include <stdio.h>

int main(void) {
  float fahr = 0, cels = 0;
  int lower = 0, upper = 300;

  printf("\nConverting Celsius to Fahrenheits:\n\n");
  printf("  C        F\n");

  while(cels < upper) {
    cels = lower;
    fahr = (9.0*cels/5.0) + 32;
    printf("%3.f\t%6.1f\n", cels, fahr);

    lower = lower + 20;
  }
  
  return 0;
}