
---
**Syntax:**

```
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
```
  fputs("Your age: ", stdout);
  fscanf(stdin, "%d", &age);
  fgetc(stdin);
  
  fputs("Your GROUP letter: ", stdout);
  group = fgetc(stdin);
  fgetc(stdin);
```

---
