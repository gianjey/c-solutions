### Exercise 23.05

Using `isxdigit`, write a function that checks whether a string represents a
valid hexadecimal number (it consists solely of hexadecimal digits). If so, the
function returns the value of the number as a `long int`. Otherwise, the
function returns -1.

### Solution

```c
long int hexstringtolong(char *s)
{
    char *p = s;
    if (*p == '\0')
        return -1;
    while (*p)
    {
        if (!isxdigit(*p))
            return -1;
        p++;
    }
    return strtol(s, NULL, 16);
}
```
