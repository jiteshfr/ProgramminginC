#include <stdio.h>

int main(void) {
    int m, n;
    int matrix[5][5];
    int matislower = 1;

    printf("Enter no of rows, columns: ");
    scanf("%d%d", &m, &n);

    printf("Enter elements of matrix:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    if (m != n) {
        printf("Matrix must be square matrix\n");
        return 0;
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (j > i && matrix[i][j] != 0) {
                matislower = 0;
                break;
            }
        }
        if (matislower == 0) {
            break;
        }
    }

    if (matislower == 1) {
        printf("Lower triangular matrix\n");
    } else {
        printf("Not a lower triangular matrix\n");
    }

    return 0;
}
