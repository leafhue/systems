// Exercise 1-3. Modify the temperature conversion program to print a heading above the table. 

// The table btw...
//    F     C
//    1    -17 
//    20   -6 
//    40   4 
//    60   15 
//      .   .
//      .   .
//      .   .
//    300  148 

// Also, C=(5/9)(F-32) Temp. conversion formula.

#include <stdio.h>

int main(void) {
  float fahr = 0, cels = 0;
  int lower = 0, upper = 300;

  printf("\nConverting Fahrenheits to Celsius:\n\n");
  printf("  F        C\n");

  while(fahr < upper) {
    fahr = lower;
    cels = (5.0/9.0)*(fahr - 32);
    printf("%4.f\t%6.1f\n", fahr, cels);

    lower = lower + 20;
  }
  
  return 0;
}