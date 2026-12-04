// 54. Spiral Matrix

#include <stdio.h>
#include <stdlib.h>

int *spiralOrder(int matrix[][3], int matrixSize, int *matrixColSize,
                 int *returnSize) {
    *returnSize = *(matrixColSize)*matrixSize;
    int ind = 0, l = 0, r = *matrixColSize - 1, t = 0, b = matrixSize - 1, i;
    int *res = malloc(*(returnSize) * sizeof(int));

    while (l <= r && t <= b) {
        for (i = l; i <= r; i++)
            res[ind++] = matrix[t][i];

        t++;

        for (i = t; i <= b; i++)
            res[ind++] = matrix[i][r];

        r--;

        if (t <= b) {
            for (i = r; i >= l; i--)
                res[ind++] = matrix[b][i];

            b--;
        }

        if (l <= r) {
            for (i = b; i >= t; i--)
                res[ind++] = matrix[i][l];

            l++;
        }
    }
    return res;
}

int main() {
    int returnSize, matrix[][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int matrixColSize = 3;
    int *res = spiralOrder(matrix, 3, &matrixColSize, &returnSize);
    for (int i = 0; i < returnSize; i++)
        printf("%d ", res[i]);

    free(res);
}