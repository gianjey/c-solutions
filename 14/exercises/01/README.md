### Exercise 14.01

Write parameterized macros that compute the following values.

(a) The cube of `x`.  
(b) The remainder when `n` is divided by 4.  
(c) 1 if the product of `x` and `y` is less than 100, 0 otherwise.

Do your macros always work? If not, describe what arguments would make them
fail.

### Solution

#### (a)

```c
#define CUBE(x) ((x)*(x)*(x))
```

The macro evaluates its argument three times, so it fails for arguments with
side effects, such as `CUBE(i++)`.

#### (b)

```c
#define MOD4(n) ((n)%4)
```

The macro works only for arguments of an integer type, since the `%` operator
can't be applied to floating-point operands.

#### (c)

```c
#define SMALL_PRODUCT(x, y) (((x)*(y))<100 ? 1 : 0)
```

The macro works for arguments of any arithmetic type, as each argument is
evaluated only once. It fails only if the product overflows.
