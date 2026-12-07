#include <stdio.h>

struct Distance {
    int feet;
    float inch;
} d1, d2, result;

int main(void) {
    printf("Enter 1st distance\n");
    printf("feet: ");
    scanf("%d", &d1.feet);
    printf("inch: ");
    scanf("%f", &d1.inch);

    printf("Enter 2nd distance\n");
    printf("feet: ");
    scanf("%d", &d2.feet);
    printf("inch: ");
    scanf("%f", &d2.inch);

    result.feet = d1.feet + d2.feet;
    result.inch = d1.inch + d2.inch;

    while (result.inch >= 12.0f) {
        result.inch = result.inch - 12.0f;
        ++result.feet;
    }

    printf("Sum of distances = %d'-%.1f\"\n", result.feet, result.inch);
    return 0;
}
