### Exercise 23.03

(C99) Check the documentation for your compiler to see if it performs
contraction on arithmetic expressions and, if so, under what circumstances.

### Solution

With GCC, floating point expression contraction is controlled by the
`-ffp-contract` option: `-ffp-contract=fast` allows it (when the target has
fused multiply-add instructions) and `-ffp-contract=off` disallows it. See the
GCC manual for the default in each language mode.
