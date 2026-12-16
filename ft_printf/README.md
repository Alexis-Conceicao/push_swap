*This project has been created as part of the 42 curriculum by fcardoso*

# ft_printf

## Description

The **ft_printf** project consists of recreating the standard C library function `printf()`. The goal is to understand and implement variadic functions in C, while handling different data types and format specifiers.

The function reads a format string containing ordinary characters and conversion specifiers. When a conversion specifier is encountered, it retrieves the corresponding argument and prints it according to the requested format.

The project focuses on variadic arguments, pointer manipulation, number representation in different bases, and structured code organization.

### Supported Conversions

| Specifier | Description |
|:---:|---|
| `%c` | Prints a single character. |
| `%s` | Prints a string. |
| `%p` | Prints a pointer address in hexadecimal format. |
| `%d` | Prints a signed decimal integer. |
| `%i` | Prints a signed decimal integer. |
| `%u` | Prints an unsigned decimal integer. |
| `%x` | Prints an unsigned hexadecimal integer using lowercase letters. |
| `%X` | Prints an unsigned hexadecimal integer using uppercase letters. |
| `%%` | Prints a percent sign. |

## Instructions

### Compilation

The project includes a Makefile with the following rules:

- `make` or `make all`: Compiles the source files and creates the static library `libftprintf.a`.
- `make clean`: Removes object files.
- `make fclean`: Removes object files and the compiled library.
- `make re`: Recompiles the project from scratch.

### Usage

To use `ft_printf()` in another C project, include the header file:

```c
#include "ft_printf.h"
```

Compile your program by linking the generated static library:

```bash
cc main.c -L. -lftprintf -o program
```

You can then use `ft_printf()` as you would use the standard `printf()` function:

```c
#include "ft_printf.h"

int main(void)
{
    int count;

    count = ft_printf("Hello %s! You are %d years old.\n", "World", 42);
    ft_printf("Characters printed: %d\n", count);

    return (0);
}
```

## Implementation

### Functions

The project is organized into a main formatting function and several helper functions responsible for printing different data types.

| Function | Description |
|---|---|
| `ft_printf(const char *s, ...)` | Main function. Parses the format string, retrieves variadic arguments and handles the corresponding conversions. |
| `ft_putchr_len(const char c)` | Writes a character and returns the number of characters written, or `-1` if writing fails. |
| `ft_putstr_len(char *s)` | Writes a string and returns the number of characters written, or `-1` if writing fails. |
| `ft_putnbr_len(long n, const char *base)` | Writes a signed number according to the specified base and returns the number of characters written, or `-1` if writing fails. |
| `ft_putunbr_len(unsigned long n, const char *base)` | Writes an unsigned number according to the specified base and returns the number of characters written, or `-1` if writing fails. |
| `ft_putptr_len(void *ptr)` | Writes a pointer address in hexadecimal format. If the pointer is NULL, it writes `(nil)`. Returns the number of characters written. |

### Algorithm

The main algorithm is based on sequentially parsing the format string.

1. **Initialize the variadic argument list:** Use `va_list` and `va_start` to access the variable number of arguments passed to `ft_printf()`.

2. **Parse the format string:** Iterate through the format string one character at a time.

3. **Identify conversion specifiers:** When a `%` character is encountered, inspect the following character to determine which conversion is required.

4. **Retrieve the corresponding argument:** Use `va_arg()` to retrieve the next argument with the appropriate data type.

5. **Perform the conversion:** Call the corresponding helper function to print the argument. Each helper function returns the number of characters written, allowing the main function to keep track of the total output length.

6. **Handle errors:** If a helper function fails to write, propagate the error by returning `-1`.

7. **Finish execution:** Call `va_end()` to terminate the variadic argument processing and return the total number of characters written.

### Data Structures

The main data structure used in this project is `va_list`, provided by the `<stdarg.h>` library.

`va_list` allows the function to access arguments passed through the ellipsis (`...`) in a variadic function.

The following macros are used:

- `va_start()`: Initializes the argument list.
- `va_arg()`: Retrieves the next argument with the specified type.
- `va_end()`: Ends the argument list processing.

No additional complex data structures are required. The format string is processed directly, character by character, without storing or modifying it.

### Technical Choices

The implementation uses a modular approach, separating the responsibilities of parsing, argument retrieval and output.

Number-printing functions accept a base as an argument, allowing the same conversion logic to be reused for decimal and hexadecimal representations.

Signed and unsigned numbers are handled by separate functions to account for their different value ranges and representations.

The helper functions also return the number of characters written. This avoids having to calculate string lengths or number lengths separately and allows `ft_printf()` to reproduce the return-value behaviour of the original `printf()` function.

Output is performed directly using `write()`, without implementing the internal buffer management of the original function.

## Resources

The following resources were useful for understanding the concepts and implementing the project:

- **42 ft_printf Subject:** Official project instructions and requirements.
- **C Documentation:** Reference for C language syntax, data types and standard library functions.
- [Linux Manual - stdarg](https://man7.org/linux/man-pages/man3/stdarg.3.html): Documentation about variadic functions and argument handling.
- [Linux Manual - printf](https://man7.org/linux/man-pages/man3/printf.3.html): Reference for the behaviour of the original `printf()` function.
- [C Reference - Variadic Functions](https://en.cppreference.com/w/c/variadic.html): Explanation of variadic functions and their associated macros.

### AI Usage

AI tools were used as supplementary learning resources to clarify programming concepts, understand variadic functions, explore implementation approaches and assist with documentation.

The implementation and debugging process were carried out as part of the learning experience, with the goal of understanding the underlying logic and being able to explain the code independently.
