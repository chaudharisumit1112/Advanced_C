// CW30 - Print numbers from 0 to n

#include <stdio.h>

void printZerotoN(int n) {
    static int num = 0;

    if (num > n)
        return;

    printf("%d ", num++);

    printZerotoN(n);
}

int main() {

    int n;

    printf("Enter the number : ");
    scanf("%d", &n);

    printZerotoN(n);

    return 0;
}