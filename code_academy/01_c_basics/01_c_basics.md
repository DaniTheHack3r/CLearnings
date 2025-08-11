# C Basics

## Hello World

### Hello World

A simple hello world can let us see how a C program works:

```c
#include <stdio.h>

int main () {
    // output a line
    printf("Hello World!\n");
    return 0;
}
```

- We can import libraries and other programs using `#include`.

- The code block saying `int main() { }` is the starting point of the program, all we write inside of it is then compiled and executed. 

- We also have comments, that won't be compiled or executed, they will be ignored, and they are used to document code.

- `printf("Hello World!\n")` is the function call that prints the text in the terminal.

- `return 0;` indicates successful program termination.

### Syntax and Errors

- The syntax is case sensitve.

- Beware of the semicolon in each statement, a statement is an instruction like `printf()`.

- Text between double quotes is a String and it should always go in between double quotes.

- If we break the rules, the compiler will let us know.

### Output

- printf is the function call that prints our string without double quotes to the terminal.

- `\n` is an escape sequence, there are several of them and they are used to print non visible characters into text. `\n` is a line jump.

- `\t` is another escape sequence and it is a tab or space.

- `%%` is for a literal %.

### Comments

- Used to document code behavior.

- One type of comment is `//` for one line comments.

- Another type of comment is `/* */` which is similar to a block code, everything in between will be a comment.

### Compiling

- C needs to be compiled in order to run.

- A widely used compiler is gcc (GNU Compiler Collection).

- The command can be used like so: `gcc code.c -o program`. Where `-o` is used to specify the name of the compiled program.

- After compiling it, we can run the code using it like a command in linux: `./program`.

## Variables

### What is a variable in C?

- The variables are containers to store information that can be used later on.

- The structure for variable declaration is `type variable_name`. For instance, `int score` would be a declaration of a score of type integer.

- We can create different variables of the same type at the same type using commas to separate their names: `type variable1, variable_2, variable_3, variable4`.

### Naming Standards

- Names can be composed of upper and lower case letters, numbers and underscores.

- The first character must be a letter (upper or lower case).

- No keywords are allowed as the full name (int is not allowed but int_count would work).

### Data Types

- The type of the variable denotates what kind of information can be stored in it.

- There are many types, but some of the most common would be `int`, `float`, `double`, `char`.

### printf()

- `printf()` can receive different parameters, the first one is always the string we want to print, the other parameters are optional but help us add values dinamically to the string.

- We have to add some special symbols to the main string that will be replaced by the optional parameters passed to printf in the other they were passed. For example:

```c
int day = 3;
int month = 1;
// %d will properly be replaced by day
printf("Hello World, today is the %drd!", day);

// we could replace different values like so:
printf("Hello World, today is the %drd day of the %dst month!", day, month);
```

- %d or %i is for int.

- %f is for double or float.

- %c is for char.

### Intialization

- We can assign a value to the variable upon declaration like `int example = 3;`, that's called initialization.

- When declarating a `char` it has to be in single quotes: `char foo = 'a';` or `char goo = '2';`.

### Float and Double, What's the Difference?

- A `float` has less precision than a `double`, the first has 6 decimal positions and the double has 15 decimal positions. The `float` takes 4 bytes while the `double` takes 8 bytes.

- However, `double` runs faster, so we gain speed at the cost of memory usage.

- `double` is more common in scientific, medical or financial applications due to its precision.

- During initialization or assigning of a variable, the float type must be reassured by adding an `f` at the end of the declaration like so: `float a = 0.1f`. If not, the compiler will interpret the number as a double, and convert it to float to store it in the variable. Adding the suffix `f` we are writing a `float` literal. Without any suffix is a `double` literal, and with an `L` suffix is a `long double` literal.

- `float` is a lot less precise during calculations, that's why it is recommended to use double when precision is important.

### Updating Values

- Variables can be updated at any point in the code. For example:

```c
int total_units;

total_units = 3;
```

- We can also use another variable to update our first variable, for example `a = b` and they will be the same value. But if we update `a` again with another value, they won't be equal. There are ways to tie the two variables together, but that will be covered later.

### Constants

- A constant is a type of variable that can't be changed once the value is set at initialization.
 
- The structure for consts is `const type variable_name`.

- It is also recommended to use upper case names like `const int DAYSINWEEK = 7;` to differentiate constants from variables in the rest of the code.

### Casting Types

- Casting types is changing the type of the original value as needed. We can either chaging during display of the original value, for example `0.95` turned into 95% for the end user, or assign the value to a new variable with the desired type. For example to change a value from double to int:

```c
int a;
double b = 3.0;
a = b;
```

- There are two types of conversions, explicit and implicit. The example above is an implicit conversion, which is unreliable as we can get an unexpected result. We can also cast the value explicitly using the syntax `a = (int)b`. This way even if the original value is something different like `3.2`, we are explicitly telling the compiler to make it an integer, in this case the result would rounded to 3.

- We can also convert an `int` into a `char` and viceversa. In the back-end, C actually saves a `char` as an number, for `a` it would 97 for lowercase and 65 for uppercase. For example:

```c
int targetInt;
char sourceChar = 'a';
// targetInt will equal 97
targetInt = (int)sourceChar;
```

- Casting an int into a char will result in the opposite process:

```c
int sourceInt = 65;
char targetChar;
// targetChar will equal 'A'
targetChar = (char)sourceInt;
```

## Operators

### Mathematical Operations

- Addition, subtraction, multiplication and division work as someone would expect.

```c
int a = 2;
int b = 3;
int c = a + b; // output value: 5
```

The same principle above can be extended to all other operations.

- Symbols are `+` for addition, `-` for subtraction,  `*` for multiplication and `/` for division. The are other operations but these are the basic algebraic ones.

### Modulo

- It performs a division but it gives you the ramainder. For example `10 / 3` gives you 3 with a remainder of 1. The modulo `10 % 3` would give you that 1.

- Useful to determine if a number is odd or even.

- It can also be used to determine what day of the week we are at:

```c
  int endingDayOfWeek = 0;
  int daysThatPass = 6;
  int daysInWeek = 7;

  endingDayOfWeek = daysThatPass % daysInWeek; // This result will give you the ending day of the week based on the days that have passed, in this case the result of the modulo is 6.
```

### Increment and Decrement

- There's a shorthand trick to increment and decrement by one using only `++` and `--` next to a variable.

- To increment by one:

```c
int a = 1;
a++; // The result is 2
```

- To decrement by one:

```c
int a = 1;
a--; // The result is 0
```

### Assignment

- There are also ways to perform a mathematical operation during assignment of a variable. Appending the math symbol before the `=`, will let you perform the operation during assignment. For example:

```c
// Regular way:
int a = 2;
int b = 3;
a = a + b; // Reassigns the variable a to the addition 2 + 3, which is 5.

// With shorthand during assignment:
int a = 2;
int b = 3;
a += b; // Do the same as before, reassigns the variable a as the previous value of a + the value of b. Giving 2 + 3, which is 5. 
```

- We can do the same with every other operation: `-=`, `*=`, `/=` and `%=`.

### Comparisons

- To make comparisons between different values, we have different symbols:

    + `==` equals to.
    + `!=` not equals to.
    + `>` greater than.
    + `>=` greater than or equal.
    + `<` less than.
    + `<=` less than or equal.

- Each of those comparisons will result in a boolean, either true or false.

- This is an example of how it would work:

```c
int a = 3;
int b = 3;
if (a == b) { // only when a equals b, this code will execute. 
  a++; // at the end of this code, a will be 4.
}
```

### Logical Operators

- When comparing values, we can compare different values at the same time. We can determine if all of them are true, if only one of them is true or if something is actually not true.

- `&&` means `and`, if in between two comparisons, both comparisons must be true for the whole condition to be true:

```c
int a = 3;
int b = 3;

if (a == b && a == 3) {
    printf("both are true\n");
}
```

- `||` means `or`, If in between two comparisons, at least one of those comparisons must be true for the whole condition to be true:

```c
int a = 3;
int b = 2;

if (a == b || a == 3) {
    printf("one of both are true\n");
}
```

- `!` means `not`, if position behind any comparison, it will invert the resulting value. If the comparison is true, a not operator will change it to false:


```c
int a = 3;
int b = 2;

if (!(a == b)) { // a == b is false, but the not operator will transform it into true so the condition is true.
    printf("They are not equal\n");
}
```

### Order of Operations

- Operators have an order on which they are processed by C. When two operators have the same priority, they occur from left to right. Here's a table with different operators and their priority:

| Priority | Operator                 |
| -------- | ------------------------ |
| 1        | ++                       |
| 1        | --                       |
| 1        | ()                       |
| 2        | !                        |
| 2        | (typecast)               |
| 3        | *                        |
| 3        | /                        |
| 3        | %                        |
| 4        | +                        |
| 4        | -                        |
| 5        | <, <=                    |
| 5        | >, >=                    |
| 6        | ==, !=                   |
| 7        | &&                       |
| 8        | `||`                     |
| 9        | all assignment operators |

- Consider that () is a way to perform addition or subtraction before multiplication and division. For example:

```c
int x;
int y;

x = (2 + 3) * 5;
y = 2 / (4 + 6);
```
