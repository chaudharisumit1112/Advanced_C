//3411. Maximum Subarray With Equal Products

#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

int lcm(int a, int b) { return (a / gcd(a, b)) * b; }

int maxLength(int *nums, int numsSize) {
    int i, j, maxLen = 2;
    long prod, gcdN, lcmN;
    for (i = 0; i < numsSize; i++) {
        prod = 1, gcdN = 0, lcmN = 1;
        for (j = i; j < numsSize; j++) {
            prod *= nums[j];
            gcdN = gcd(gcdN, nums[j]);
            lcmN = lcm(lcmN, nums[j]);
            if (prod == gcdN * lcmN)
                maxLen = (maxLen > j - i + 1) ? maxLen : j - i + 1;
        }
    }
    return maxLen;
}

int maxLengthO(int* nums, int numsSize) {
    int primes[4] = {2, 3, 5, 7};

    // Last index where each prime factor appeared
    int last[4] = {-1, -1, -1, -1};

    int best = 2;
    int left = 0;

    for (int right = 0; right < numsSize; right++) {

        for (int k = 0; k < 4; k++) {

            if (nums[right] % primes[k] == 0) {

                // Move left beyond the previous occurrence
                left = (left > last[k] + 1)
                       ? left : last[k] + 1;

                // Update last occurrence
                last[k] = right;
            }
        }

        // Calculate current window length
        int len = right - left + 1;

        best = (best > len) ? best : len;
    }

    return best;
}

int main() {
    int arr[] = {2, 3, 4, 5, 6};
    printf("%d", maxLength(arr, 5));
}