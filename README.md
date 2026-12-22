*This project has been created as part of the 42 curriculum by imoufid.*

# ft_printf

## Description

ft_printf is a 42 project that consists of recreating the standard C `printf()` function.

It prints different types of data using format specifiers and returns the total number of characters printed.

Supported conversions:
- `%c` : Character
- `%s` : String
- `%p` : Pointer address
- `%d` / `%i` : Signed integer
- `%u` : Unsigned integer
- `%x` / `%X` : Hexadecimal
- `%%` : Percent sign

Bonus flags implemented: `#`, `+` and space.

## Instructions

### Compilation

Build the mandatory part:

```bash
make
```

Build the bonus part:

```bash
make bonus
```

Clean object files:

```bash
make clean
```

Remove all generated files:

```bash
make fclean
```

Recompile the mandatory part:

```bash
make re
```

### Usage

Include the header in your C file:

```c
#include "ft_printf.h"
```

Compile and link the library:

```bash
cc main.c libftprintf.a -o test
```

Run the program:

```bash
./test
```

## Algorithm and Data Structure

The format string is processed character by character. When `%` is found, the program identifies the conversion and retrieves the corresponding argument using `va_list`.

The implementation uses:
- `va_list` to handle variable arguments.
- A `t_flags` structure to store bonus flags.
- Recursion to print decimal and hexadecimal numbers.

This approach keeps argument processing and output handling simple and organized.

## Resources

- 42 ft_printf subject.
- [C Variadic Functions](https://en.cppreference.com/w/c/variadic)
- [write() documentation](https://man7.org/linux/man-pages/man2/write.2.html)
- C programming documentation.

### AI Usage

AI was used to understand variadic functions, review code, debug errors and organize the project documentation. The implementation and testing were carried out by the student.