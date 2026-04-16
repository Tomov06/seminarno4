#include <stdio.h>

int main() {
    int N, M;

    printf("Въведете брой редове (N) и колони (M): ");
    scanf("%d %d", &N, &M);

    int matrix[N][M];

    printf("Въведете елементите на матрицата:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    int maxVal = matrix[0][0];
    int minVal = matrix[0][0];
    int maxRow = 0; 
    int minRow = 0;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (matrix[i][j] > maxVal) {
                maxVal = matrix[i][j];
                maxRow = i;
            }
            if (matrix[i][j] < minVal) {
                minVal = matrix[i][j];
                minRow = i;
            }
        }
    }

    if (maxRow != minRow) {
        for (int j = 0; j < M; j++) {
            int temp = matrix[maxRow][j];
            matrix[maxRow][j] = matrix[minRow][j];
            matrix[minRow][j] = temp;
        }
    }

    printf("\n Матрицата след размяната\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            printf("%4d ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\n(Най-малък елемент: %d на ред %d)\n", minVal, minRow);
    printf("(Най-голям елемент: %d на ред %d)\n", maxVal, maxRow);

    return 0;
}