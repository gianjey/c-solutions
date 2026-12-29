#include <stdio.h>

int main(void) {

    int i, n;
    float e, denom;

    printf("Enter integer n: ");
    scanf("%d", &n);

    for (i = 1, denom = 1.0f, e = 1.0f; i <= n; i++) {
        e += 1.0f / (denom *= i);
    }
    printf("Approximation of e: %f\n", e);

    return 0;
}
