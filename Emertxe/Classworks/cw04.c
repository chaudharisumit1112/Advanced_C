// CW4 - Pattern 4 - Print Simple Triangle Letters Incrementing

#include <stdio.h>

int main() {

    int i, j, num = 65, n;
    printf("Enter max lines: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%c\t", num);
            num++;
        }
        printf("\n");
    }
    return 0;
}