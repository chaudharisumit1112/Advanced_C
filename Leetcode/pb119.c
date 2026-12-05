// 119. Pascal's Triangle II

#include <stdio.h>
#include <stdlib.h>

int *getRow(int rowIndex, int *returnSize) {
    int i = 0;
    long long value = 1;
    int *row = malloc((rowIndex + 1) * sizeof(int));
    *returnSize = rowIndex + 1;
    row[i] = 1;

    if(!rowIndex)
        return row;

    for (i = 1; i < rowIndex; i++) {
        value *= (rowIndex - i + 1);
        value /= i;
        row[i] = value;
    }
    row[i] = 1;

    return row;
}

int main() {
    int returnSize, *row = getRow(3, &returnSize);
    for (int i = 0; i < returnSize; i++)
        printf("%d ", row[i]);

    free(row);
}