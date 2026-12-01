// 121.Best Time to Buy and Sell Stock

#include <stdio.h>

int maxProfit(int *prices, int pricesSize) {

    int i, maxProfit = 0, minPrice = prices[0], currentProfit;

    for (i = 1; i < pricesSize; i++) {
        currentProfit = prices[i] - minPrice;

        maxProfit = (currentProfit > maxProfit) ? currentProfit : maxProfit;

        if (prices[i] < minPrice)
            minPrice = prices[i];
    }

    return maxProfit;
}

int maxProfitB(int *prices, int pricesSize) {
    int buy, sell, i, j, profit = 0;

    for (i = pricesSize - 1; i > 0; i--) {
        sell = i;
        buy = -1;
        for (j = 0; j < i; j++) {
            if (prices[j] < prices[i] &&
                (buy == -1 || prices[j] < prices[buy])) {
                buy = j;
            }
        }
        if (buy == -1)
            continue;
        profit = (prices[sell] - prices[buy] > profit)
                     ? (prices[sell] - prices[buy])
                     : profit;
    }
    return profit;
}

int main() {

    int prices[] = {7, 1, 5, 6, 3, 4};

    printf("profit = %d", maxProfit(prices, 6));

    return 0;
}