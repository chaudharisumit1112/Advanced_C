//509. Fibonacci Number

#include <stdio.h>

int fibr(int n){                //Time: O(2ⁿ) Space: O(n)
    if(n<=1)
        return n;

    return fib(n-1)+fib(n-2);
}

int fibdp(int n) {              //Time: O(n) Space: O(1)
    if (n <= 1)
        return n;

    int prev2 = 0;
    int prev1 = 1;

    for (int i = 2; i <= n; i++) {
        int current = prev1 + prev2;

        prev2 = prev1;
        prev1 = current;
    }

    return prev1;
}

int main(){

    printf("%d",fibr(5));

    return 0;
}