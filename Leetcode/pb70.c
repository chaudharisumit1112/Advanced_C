//

#include <stdio.h>

int climbStairs(int n) {
    int f = 1, s = 2, ways = 0;
    if (n < 3)
        return n == 1 ? 1 : 2;

    for (int i = 2; i < n; i++) {
        ways = f + s;
        f = s;
        s = ways;
    }

    return ways;
}

int main() { printf("%d", climbStairs(5)); }