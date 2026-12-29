### Exercise 3.03
For each of the following pairs of `scanf` format strings, indicate whether or
not the two strings are equivalent. If they're not, show how they can be
distinguished.

```
(a) "%d"       versus " %d"
(b) "%d-%d-%d" versus "%d -%d -%d"
(c) "%f"       versus "%f "
(d) "%f,%f"    versus "%f, %f"
```

### Solution
(a) and (d) are equivalent, because `%d` and `%f` skip leading whitespace
anyway, so the extra space in the format string changes nothing. (b) is not
equivalent: the second string allows whitespace before each `-` character, while
the first does not. With the input `1 -2 -3`, the first string reads only one
number and the second reads all three. (c) is not equivalent because the
trailing space will require the user to input a non-whitespace character at the
end of the input signifying the end of the whitespace sequence matched by the
space.
