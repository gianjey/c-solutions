#include <stdio.h>

int main(void) {

    float r = 0.0f;

    printf("Enter radius: ");
    scanf("%f", &r);

    printf("\nSphere volume: %.2f cubic meters\n",
           4.0f/3.0f * 3.14f * r * r * r);
    return 0;
}
