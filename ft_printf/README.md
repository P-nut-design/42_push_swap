*This project has been created as part of the 42 curriculum by pcharoen*

# ft_printf

## Description

The **ft_printf** project is a foundational assignment in the 42 school curriculum. The primary objective of this project is to recode the standard C library function `printf()` from `<stdio.h>`.

Through this project, key C programming concepts are explored, most notably **variadic functions** using `<stdarg.h>`, string parsing, base conversion algorithms, and low-level output stream management using the `write()` system call. The project produces a static library named `libftprintf.a` compiled using the `ar` utility.

### Supported Conversions

The `ft_printf` function handles the following mandatory specifiers:

| Specifier | Description |
| :--- | :--- |
| `%c` | Prints a single character. |
| `%s` | Prints a string of characters (or `(null)` if the pointer is NULL). |
| `%p` | Prints a `void *` pointer argument in hexadecimal format with `0x` prefix (or `(nil)` if NULL). |
| `%d` | Prints a signed decimal (base 10) integer. |
| `%i` | Prints a signed integer in base 10. |
| `%u` | Prints an unsigned decimal (base 10) number. |
| `%x` | Prints a number in lowercase hexadecimal (base 16) format. |
| `%X` | Prints a number in uppercase hexadecimal (base 16) format. |
| `%%` | Prints a literal percent sign `%`. |

---

## Instructions

### Compilation

The project includes a standard `Makefile` that compiles all source files into the static library `libftprintf.a`.

To compile the library:
```bash
make
```

Available `Makefile` rules:
* `make` or `make all`: Compiles the source files and creates `libftprintf.a`.
* `make clean`: Removes all compiled object files (`.o`).
* `make fclean`: Removes object files and `libftprintf.a`.
* `make re`: Rebuilds the entire project from scratch.

### Usage & Integration

To integrate `ft_printf` into your own C project:

1. Include the header file in your C source code:
```c
#include "ft_printf.h"
```

2. Compile your program alongside `libftprintf.a`:
```bash
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o program
```

3. Example Usage:
```c
#include "ft_printf.h"

int main(void)
{
    int count;

    count = ft_printf("Hello %s! The magic number is %d (%x in hex).\n", "42", 42, 42);
    ft_printf("Characters printed: %d\n", count);
    return (0);
}
```

## Resources

### References

* **42 School Subject Specification**: `printf.pdf` (Version 12.1).
* **Linux Programmer's Manual**: `man 3 printf`, `man 3 stdarg`.
* **C Standard Library Reference**: Documentation on variadic arguments and data promotion rules.

### AI Usage Declaration

In accordance with the 42 AI Guidelines outlined in Chapter III of the subject:
* **Code Architecture & Review**: AI assistance was utilized to review code modularity, verify edge cases (such as `INT_MIN` handling and `NULL` pointer representations), and ensure compliance with the 42 Norm.
* **Testing & Diagnostics**: AI was used to draft automated unit tests (`main.c`) to compare return values between standard `printf` and `ft_printf`.
* **Documentation**: AI helped format and structure this `README.md` file according to the mandatory requirements in Chapter V of the subject.
