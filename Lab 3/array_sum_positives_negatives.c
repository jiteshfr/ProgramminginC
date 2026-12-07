#include <stdio.h>

int main(void) {
    int n, i;
    int positive_sum = 0;
    int negative_sum = 0;

    scanf("%d", &n);

    int arr[n];

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        if (arr[i] > 0) {
            positive_sum += arr[i];
        } else if (arr[i] < 0) {
            negative_sum += arr[i];
        }
    }

    printf("%d\n", positive_sum);
    printf("%d\n", negative_sum);

    return 0;
}
