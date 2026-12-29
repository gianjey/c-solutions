### Exercise 14.04

For each of the following macros, give an example that illustrates a problem
with the macro and show how to fix it.

(a) `#define AVG(x,y) (x+y)/2`  
(b) `#define AREA(x,y) (x)*(y)`

### Solution

#### (a)

`12 / AVG(2,4)` will incorrectly follow standard order of operations:
`12 / (2+4)/2`, evaluating to 1 rather than predicted 4. Also, `AVG(1<<2, 4)`
expands to `(1<<2+4)/2`, evaluating to 32 rather than predicted 4. Placing
parentheses around the parameters and around the entire definition would fix
these problems:

```c
#define AVG(x,y) (((x)+(y))/2)
```

#### (b)

`25 / AREA(5,5)` will incorrectly evaluate to 25 rather than predicted 1,
following standard order of operations. Placing parentheses around the entire
definition should fix this problem.

```c
#define AREA(x,y) ((x)*(y))
```
