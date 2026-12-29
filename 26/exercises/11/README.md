### Exercise 26.11

Although the `bsearch` function is normally used with a sorted array, it will
sometimes work correctly with an array that is only partially sorted. What
condition must an array satisfy to guarantee that `bsearch` works properly for a
particular key? *Hint:* The answer appears in the C standard.

### Solution

According to the C standard, the array must be partitioned with respect to the
key: it must consist of all the elements that compare less than the key, all
the elements that compare equal to it and all the elements that compare greater
than it, in that order. For example, the following partially sorted array will
work when the binary search is told to look for the key `3`:

```
1 2 3 4 5 9 8 7 6 10
```

The search works because the elements less than `3` (`1 2`) come first, followed
by `3` itself and then by all the elements greater than `3`, even though the
latter aren't sorted.
