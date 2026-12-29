### Exercise 3.01
What output do the following calls of `printf` produce?

(a) `printf("%6d,%4d", 86, 1040);`  
(b) `printf("%12.5e", 30.253);`  
(c) `printf("%.4f", 83.162);`  
(d) `printf("%-6.2g", .0000009979);`

### Solution
The output of each call is shown between `|` characters to make the padding
visible:

```
(a) |    86,1040|
(b) | 3.02530e+01|
(c) |83.1620|
(d) |1e-06 |
```

(a) has four leading spaces (`86` is right-justified in a field of size 6), (b)
has one leading space (field of size 12), (c) has no padding and (d) has one
trailing space (`1e-06` is left-justified in a field of size 6).
