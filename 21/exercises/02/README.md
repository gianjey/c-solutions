### Exercise 21.02

Having located the header files on your system (see Exercise 1), find a standard
header in which a macro hides a function.

### Solution

The `<stdio.h>` header: `getchar` (like `putchar`, `getc` and `putc`) is a real
library function, but the header usually defines a macro with the same name as
well, which hides the function. The book itself (Section 21.1) gives the typical
definition:

```c
#define getchar() getc(stdin)
```

The same is commonly true of the character-testing functions in `<ctype.h>`
(see Exercise 6). The true function is still available: the macro can be removed
with `#undef getchar`, or bypassed by writing `(getchar)()`.
