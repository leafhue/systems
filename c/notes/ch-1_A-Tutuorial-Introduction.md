# Chapter 1 - A Tutorial Introduction
---
## 1.1 Format Specifiers and Modifiers:
```c
// Format Specifiers
%d    // decimal - for int
%f    // float - for float
%lf   // long float - for double
%c    // character - for char
%s    // string - for character array

// Format Modifiers
%6f    // The no. before is used for modifying the "Width"
       // of the output by adding white spaces for those empty spaces
%06f   // The "0" before the no. adds the literal "0" in place of white space
%.2f   // The no. after decimal ".2" modifies the "precision" of the output
%+f    // The "+" sign adds the "+ve" or "-ve" symbols explicitely
%-f    // With "-" sign, the white spaces or zeros
       // are added from the "right-hand-side" instead of default left
```

### Escape sequence
```c
\n    // new line character - it adds a new line wherever used
\t    // tab - adds a single tab space
\b    // backspace - moves the character one space back

\     // use "\" tells compiler to ignore the special meaning
      // of whatever character that comes next
```

---
## 1.2 Variables and Arithmetic operations

### Augmented arithmetic expressions
```c
x += 1;    // x = x + 1;
x -= 1;    // x = x - 1;
x *= 1;    // x = x*1;
x /= 1;    // x = x/1;
```

- NOTE: Dividing an `int` with `int` would give an `int` but if you expect it to be `float` divide it by `float`.
---
## 1.3 The `for` Statements

```c
#include <stdio.h>
main() {
	int fahr;
	for (fahr = 0; fahr <= 300; fahr = fahr + 20)
		printf("%3d %6.1f\n", fahr, (5.0/9.0)*(fahr-32));
}
```

The for statement is a loop, a generalization of the `while`. Within the parentheses, there are three parts, separated by semicolons.

- The first part, the initialization
		`fahr = 0;`
	is done once, before the loop proper is entered.

- The second part is the test or condition that controls the loop:
		`fahr <= 300`
	This condition is evaluated; if it is true, the body of the loop (here a single `printf`) is executed.

- Then the increment step
		`fahr = fahr + 20`
	is executed, and the condition re-evaluated.

The loop terminates if the condition has become false.

---
## 1.4 Symbolic Constants

A `#define` line defines a symbolic name or symbolic constant to be a particular string of characters

```c
#define name replacement list
```

Thereafter, any occurrence of name (not in quotes and not part of another name) will be replaced by the corresponding replacement text.

The name has the same form as a variable name: a sequence of letters and digits that begins with a letter. The replacement text can be any sequence of characters; it is not limited to numbers.

Example:
```c
#include <stdio.h>

#define LOWER 0 /* lower limit of table */
#define UPPER 300 /* upper limit */
#define STEP 20 /* step size */

/* print Fahrenheit-Celsius table */
main() {
	int fahr;
	for (fahr = LOWER; fahr <= UPPER; fahr = fahr + STEP)
		printf("%3d %6.1f\n", fahr, (5.0/9.0)*(fahr-32));
}
```

---
## 1.5 Character Input and Output

- The standard library provides several functions for reading or writing one character at a time, of which `getchar` and `putchar` are the simplest.
	Each time it is called, `getchar` reads the next input character from a text stream and returns that as its value. That is, after
		`c = getchar();`
	the variable c contains the next character of input.

- The function `putchar` prints a character each time it is called:
		`putchar(c);`
	prints the contents of the integer variable `c` as a character.

- NOTE:
```c
// Input
fgets(array, size, stdin);        // read a line
fscanf(stdin, "format", &var);    // read formatted values
var = fgetc(stdin);               // read one character (var can be char or int)

// Output
fputs(string, stdout);            // write a string
fprintf(stdout, "format", var);   // write formatted text
fputc(character, stdout);         // write one character
```

**Pressing Enter types a real character, `\n`.**

- `fgets` → takes it, and stores it inside the string
- `fscanf` → doesn’t stores it so it has to be removed later
- `fgetc`→ takes only a single character, so the `Enter` pressed has to be removed late

Example:
```c
  fputs("Your age: ", stdout);
  fscanf(stdin, "%d", &age);
  fgetc(stdin);
  
  fputs("Your GROUP letter: ", stdout);
  group = fgetc(stdin);
  fgetc(stdin);
```

---
### 1.5.1 File Copying

**The two functions**
- `getchar()` reads **one** character. Each call moves on to the next one.
- `putchar(c)` prints one character.

**The idea:** read a character; while it isn't `EOF`, print it and read the next.

```c
#include <stdio.h>

int main(void) {
  int c;

  while ((c = getchar()) != EOF)
    putchar(c);

  return 0;
}
```

**`EOF`**
- Means "no more input". It's a named number, usually `-1`.
- Send it with `Ctrl+Z` then Enter (Windows) or `Ctrl+D` (Linux), at the start of a line.

**Why `int c`, not `char c`?**
`c` must hold every possible character **and** `EOF`.

**Assignments have a value**
- `(c = getchar())` stores the character and also hands it on to be compared.

**Parentheses matter** because `!=` happens before `=`.

| Code                     | `c` holds     |
| ------------------------ | ------------- |
| `(c = getchar()) != EOF` | the character |
| `c = getchar() != EOF`   | 1 or 0        |

**Input behavior**
- Typed text reaches the program after you press Enter.
- Enter is a character too: `'\n'`.

**`'\n'` is newline; `'\0'` is the null character.**

---
### 1.5.2 Counting characters

**Idea:** to count things, start at 0 and add 1 each time you see one.

```c
long nc = 0;              /* forget "= 0" and you count from garbage */
while (getchar() != EOF)
    ++nc;
printf("%ld\n", nc);      /* %ld because nc is a long */
```

- **Pick a type by size:** `int` is only guaranteed up to 32767, `long` goes to at least about 2 billion.
- **`++x` vs `x++`:** same on a line by itself. Inside a bigger expression, `++x` gives the new value and `x++` the old one.
- **Ask yourself:** what happens with empty input? Here the loop never runs and prints 0.

---
### 1.5.3 Counting lines

**Idea:** read every character, but only count the ones you care about.

```c
if (c == '\n')
    ++nl;
```

- **Trap:** `c = '\n'` overwrites `c` and is always true. Read `==` as "equals" and `=` as "gets".
- **Quotes:** `'n'` is the letter n, `'\n'` is a newline, `"\n"` is a string.
- **Showing a backslash:** write `"\\t"` to print `\t` as text.

---
### 1.5.4 Counting words

**Idea:** some questions depend on what came before, so store it in a variable.

```c
if (c == ' ' || c == '\n' || c == '\t')
    state = OUT;
else if (state == OUT) {   /* first letter of a new word */
    state = IN;
    ++nw;
}
```

- **Why not count blanks?** Two blanks in a row would count as an extra word.
- **Test with:** empty input, only blanks, several blanks between words, leading and trailing blanks.
---
