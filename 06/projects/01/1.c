#include <stdio.h>

int main(void) {

    double largest = 0.0;
    double current;

    do {
        printf("Enter a number: ");
        scanf("%lf", &current);

        if (current > largest)
            largest = current;
    } while (current > 0);

    printf("\nThe largest number entered was %g\n", largest);

    return 0;
}
