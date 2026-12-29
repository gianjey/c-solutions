### Exercise 13.10
The following function supposedly creates an identical copy of a string. What's
wrong with the function?

```c
char *duplicate(const char *p)
{
    char *q;

    strcpy(q, p);
    return q;
}
```

### Solution
`q` is never initialized, so it doesn't point to any memory in which the copy
can be stored. The call of `strcpy` writes through an uninitialized pointer,
causing undefined behavior.
