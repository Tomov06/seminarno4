#include <stdio.h>

int main() {
    int n, m;

    printf("Въведете брой редове (N) и колони (M) [минимум 3x3]: ");
    if (scanf("%d %d", &n, &m) != 2 || n < 3 || m < 3) {
        printf("Грешка: За да се намери 3x3 подматрица, N и M трябва да са поне 3.\n");
        return 1;
    }

    int matrix[n][m];

    printf("Въведете елементите на матрицата:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    int maxSum = 0;
    int bestRow = -1;
    int bestCol = -1;

    for (int i = 0; i <= n - 3; i++) {
        for (int j = 0; j <= m - 3; j++) {
            
            int currentSum = 0;
            
            for (int r = 0; r < 3; r++) {
                for (int c = 0; c < 3; c++) {
                    currentSum += matrix[i + r][j + c];
                }
            }

            if (bestRow == -1 || currentSum > maxSum) {
                maxSum = currentSum;
                bestRow = i;
                bestCol = j;
            }
        }
    }

    printf("\n--- Най-голямата 3x3 подматрица ---\n");
    printf("Максимална сума: %d\n", maxSum);
    printf("Позиция в голямата матрица: от ред %d, колона %d\n\n", bestRow, bestCol);
    
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++) {
            printf("%4d ", matrix[bestRow + r][bestCol + c]);
        }
        printf("\n");
    }

    return 0;
}