#include <stdio.h>
#include <stdbool.h>

int main(){
    int N, M;
    printf("Въведете брой редове и колони: ");
    scanf("%d %d", &N, &M);
    int matrix[N][M];
    bool isValid = true;
    printf("Въведете елементите на матрицата:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M - 1; j++) {
            if (matrix[i][j] >= matrix[i][j + 1]) {
                isValid = false;
                break;
            }
        }
        if (!isValid) break;
    }

    if (isValid) {
        for (int j = 0; j < M; j++) {
            for (int i = 0; i < N - 1; i++) {
                if (matrix[i][j] <= matrix[i + 1][j]) {
                    isValid = false;
                    break;
                }
            }
            if (!isValid) break;
        }
    }
    if (isValid) {
        printf("Условието е ИЗПЪЛНЕНО. (Редовете нарастват, колоните намаляват)\n");
    } else {
        printf("Условието НЕ е изпълнено.\n");
    }

    return 0;

}