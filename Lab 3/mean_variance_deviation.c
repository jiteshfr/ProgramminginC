#include <stdio.h>
#include <math.h>

int main(void) {
    int n, i;
    float values[100];
    float sum = 0.0, mean = 0.0, varianceSum = 0.0, variance = 0.0, deviation = 0.0;

    printf("Enter the number of values: ");
    scanf("%d", &n);

    printf("Enter values : ");
    for (i = 0; i < n; i++) {
        scanf("%f", &values[i]);
        sum += values[i];
    }

    mean = sum / n;

    for (i = 0; i < n; i++) {
        varianceSum += (values[i] - mean) * (values[i] - mean);
    }

    variance = varianceSum / n;
    deviation = sqrt(variance);

    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Deviation = %.2f\n", deviation);

    return 0;
}
