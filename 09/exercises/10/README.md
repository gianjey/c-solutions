### Exercise 9.10
Write functions that return the following values. (Assume that `a` and `n` are
parameters, where `a` is an array of `int` values and `n` is the length of the
array.)

(a) The largest element in `a`.  
(b) The average of all elements in `a`.  
(c) The number of positive elements in `a`.

### Solution

#### (a).

```c
int max_in_array (int a[], int n) {

    int i, max = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > max)
            max = a[i];
    }
    return max;
}
```

#### (b).

```c
double average (int a[], int n) {

    int i;
    double average = 0.0;

    for (i = 0; i < n; i++)
        average += a[i];
    average /= n;
    return average;
}
```

#### (c).

```c
int positives (int a[], int n) {

    int total = 0, i;

    for (i = 0; i < n; i++) {
        if (a[i] > 0)
            total++;
    }

    return total;
}
```
