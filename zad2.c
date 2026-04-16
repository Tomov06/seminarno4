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

    int maxSum = 0; 
    
    int bestRow = -1, bestCol = -1;
    int bestValue = 0;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            int currentSum = 0;

            for (int r = i - 1; r <= i + 1; r++) {
                for (int c = j - 1; c <= j + 1; c++) {
                    if (r >= 0 && r < N && c >= 0 && c < M && !(r == i && c == j)) {
                        currentSum += matrix[r][c];
                    }
                }
            }

            if (bestRow == -1 || currentSum > maxSum) {
                maxSum = currentSum;
                bestRow = i;
                bestCol = j;
                bestValue = matrix[i][j];
            }
        }
    }

    if (bestRow != -1) {
        printf("Числото с най-голям сбор на околните е: %d\n", bestValue);
        printf("То се намира на позиция: ред %d, колона %d\n", bestRow, bestCol);
        printf("Сборът на околните му елементи е: %d\n", maxSum);
    }

    return 0;
}