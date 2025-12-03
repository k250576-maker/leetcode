#include <stdio.h>
void rotate(int** matrix, int matrixSize){
    int n = matrixSize;
    for(int i = 0; i < n / 2; i++){
        for(int j = 0; j < (n + 1) / 2; j++){
            int temp = matrix[i][j];
            matrix[i][j] = matrix[n - j - 1][i];
            matrix[n - j - 1][i] = matrix[n - i - 1][n - j - 1];
            matrix[n - i - 1][n - j - 1] = matrix[j][n - i - 1];
            matrix[j][n - i - 1] = temp;
        }
    }
}

int main() {
    int n = 3;
    int** matrix = (int**)malloc(n * sizeof(int*));
    for(int i = 0; i < n; i++) {
        matrix[i] = (int*)malloc(n * sizeof(int));
    }

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    rotate(matrix, n);

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    for(int i = 0; i < n; i++) {
        free(matrix[i]);
    }
    free(matrix);

    return 0;
}