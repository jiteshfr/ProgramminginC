#include <stdio.h>

int main(void) {
    int n, temp, sum = 0, digit;

    scanf("%d", &n);

    if (n >= 10000 && n <= 99999) {
        temp = n;
        while (temp > 0) {
            digit = temp % 10;
            sum += digit;
            temp /= 10;
        }
        printf("%d\n", sum);
    } else {
        printf("Invalid input\n");
    }

    return 0;
}
