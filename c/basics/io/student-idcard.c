// Your program should ask for:

// Full name (with spaces, like Ivan Petrov), using fgets
// Age, using fscanf
// Group letter (like B), using fgetc
// City, using fgets

#include <stdio.h>

int main(void) {
  char name[30], city[30];
  int age, group;

  //get user info
  fputs("Your name: ", stdout);
  fgets(name, sizeof name, stdin);
  
  fputs("Your age: ", stdout);
  fscanf(stdin, "%d", &age);
  fgetc(stdin); // the fscanf doesn't store the enter pressed later so it has to be removed...

  fputs("Your GROUP letter: ", stdout);
  group = fgetc(stdin);
  fgetc(stdin); // the fgetc only stores a single character, so the enter pressed later isn't stored and hence has to be removed...

  fputs("Your city: ", stdout);
  fgets(city, sizeof city, stdin);

  //display user info
  fputs("\n\n====== STUDENT ID ======\n", stdout);
  fprintf(stdout, "Name: %s", name);
  fprintf(stdout, "Age: %d\n", age);
  fprintf(stdout, "Group: %c\n", group);
  fprintf(stdout, "City: %s", city);
  fputs("========================\n", stdout);

  return 0;
}