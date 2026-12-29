### Exercise 23.07

Section 23.6 explains how to call `strchr` repeatedly to locate all occurrences
of a character within a string. Is it possible to locate all occurrences *in
reverse order* by calling `strrchr` repeatedly?

### Solution

Yes, but only if the string can be modified. `strrchr` always searches the whole
string, so after each call a null character must be stored at the position
found, which shortens the string before the next call. Here is an example
function, which prints the positions of all occurrences in reverse order (the
string is truncated at the first occurrence when the function returns):

```c
void print_all_gs_reversed(char *s)
{
    char *p = strrchr(s, 'g');
    while (p != NULL)
    {
        printf("%d ", (int) (p - s));
        *p = '\0';
        p = strrchr(s, 'g');
    }
    return;
}
```

Sample usage:

```c
char str[] = "We had a great day together.";
print_all_gs_reversed(str);

/* 21 9 */
```
