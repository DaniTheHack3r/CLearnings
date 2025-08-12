# C Control Flow

## Conditionals

They are pretty similar to every other language. I will leave only examples that I can consider interesting or different.

### if ... else if ... else statements

```c
if (condition) {
  // Statement(s)
}
```

```c
if (a > 0 && b > 0) {
  printf("Positive\n");
}
```

```c
if (condition) {
  // Statement1 — do something
} else {
  // Statement2 — do something else
}
```

```c
if (condition) {
  // Some code
} else if (condition) {
  // Some code
} else {
  // Some code
}
```

```c
if (grade == 9) {
  printf("Freshman\n");
} else if (grade == 10) {
  printf("Sophomore\n");
} else if (grade == 11) {
  printf("Junior\n");
} else if (grade == 12) {
  printf("Senior\n");
} else {
  printf("Super Senior\n");
}
```

### switch statement

One restriction on this expression is that it must evaluate to an integral type (int, char, short, long, long long, or enum).

Note: Without the break keyword at the end of each case, the program would execute the code for the first matching case and all subsequent cases, including the default code. This behavior is different from if / else conditional statements which execute only one block of code.

```c
switch (grade) {
  case 9:
    printf("Freshman\n");
    break;
  case 10:
    printf("Sophomore\n");
    break;
  case 11:
    printf("Junior\n");
    break;
  case 12:
    printf("Senior\n");
    break;
  default:
    printf("Invalid\n");
    break;
}
```

### Ternary Operators

```c
condition ? do something : do something else;
```

```c
min = a < b ? a : b;
```

## Loops and Errors

They are pretty similar to every other language. I will leave only examples that I can consider interesting or different.


```c
while (condition) {
  // Statement(s)
}
```

```c
do {
  // Statement(s)
} while (condition);
```

```c
for (int i = 0; i < 10; i++) {
  printf("%d\n", i);
}
```

```c
while (tries < 50) {
  scanf("%d", &guess);

  if (guess == 8) {
    break;
  }

  printf("Wrong guess, try again: ");
  tries++;
}
```

```c
for (int i = 0; i < 10; i++) {
  if (i % 2 == 0) {
    continue;
  }
  printf("%d is odd\n", i);
}
```

- There are 4 types of errors:

  + Compile-time error ie: bad syntax
  + Link-time error ie: using Main() instead of main()
  + Run-time error ie: dividing by 0
  + Logic error ie: infinite loops
