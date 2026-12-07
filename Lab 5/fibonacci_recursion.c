#include <stdio.h>

void printFibonacci(int n, int t1, int t2) {
    if (n <= 0) {
        return;
    }
    printf("%d ", t1);
    printFibonacci(n - 1, t2, t1 + t2);
}

int main(void) {
    int n;
    scanf("%d", &n);

    printFibonacci(n, 0, 1);
    printf("\n");

    return 0;
}
