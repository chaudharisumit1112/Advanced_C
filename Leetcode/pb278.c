// 278.First bad version

#include <stdbool.h>
#include <stdio.h>

bool isBadVersion(int version) {
    if (version >= 5)
        return true;

    return false;
}

int firstBadVersion(int n) {
    int low = 1, high = n, mid = 0;

    while (low <= high) {

        mid = low + (high - low) / 2;

        if (isBadVersion(mid))
            high = mid - 1;
        else
            low = mid + 1;
    }
    return low;
}

int main() {
    printf("%d", firstBadVersion(10));
    return 0;
}