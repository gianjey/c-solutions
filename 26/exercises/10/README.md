### Exercise 26.10

Convert the following calls of `atoi`, `atol` and `atoll` into calls of
`strtol`, `strtol` and `strtoll`, respectively.

(a) `atoi(str)`  
(b) `atol(str)`  
(c) `atoll(str)`

### Solution

(a) `(int) strtol(str, (char **) NULL, 10)`  
(b) `strtol(str, (char **) NULL, 10)`  
(c) `strtoll(str, (char **) NULL, 10)`
