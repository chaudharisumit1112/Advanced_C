// 69.sqrt(x)

#include <stdio.h>

int mySqrtBS(int x) {
    int low = 1, high = x, mid = 0;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (mid <= x / mid)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return high; // low-1=high
}

int mySqrt(int x) {
    int i;
    for (i = 1; i <= x / i; i++)
        ;
    return i - 1;
}

int main() { printf("%d", mySqrtBS(10)); }