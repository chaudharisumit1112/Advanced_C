// CW9 - W.A.P to multiply 2 nos without multiplication operator

#include <stdio.h>

int main() {

    int i, n1, n2, product = 0;
    printf("Enter two numbers : ");
    scanf("%d%d", &n1, &n2);
    for (i = 0; i < n2; i++) {
        product += n1;
    }
    printf("The Result is %d", product);
    return 0;
}