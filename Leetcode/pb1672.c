// 1672.Richest Customer Wealth

#include <stdio.h>

int maximumWealth(int **accounts, int accountsSize, int *accountsColSize) {

    int i, j, sum, rich = 0;
    for (i = 0; i < accountsSize; i++) {
        sum = 0;
        for (j = 0; j < *accountsColSize; j++) {
            sum += accounts[i][j];
        }
        if (sum > rich)
            rich = sum;
    }
    return rich;
}

int main() {

    int maxWealth, accountsSize = 3, accountsColSize = 3,
                   arr[3][3] = {1, 2, 3, 1, 2, 5, 5, 3, 2};

    int *accounts[2];

    accounts[0] = arr[0];
    accounts[1] = arr[1];
    accounts[2] = arr[2];

    maxWealth = maximumWealth(accounts, accountsSize, &accountsColSize);

    printf("%d", maxWealth);
}