/*A7 - WAP to print pyramid pattern as shown below
Enter the number: 5
5 
4 5 
3 4 5 
2 3 4 5 
1 2 3 4 5 
2 3 4 5 
3 4 5 
4 5 
5
*/

#include <stdio.h>

int main() {

    int i, j, n, k, a = 2, b = 1;

    printf("Enter the number: ");
    scanf("%d", &n);

    for (i = 0; i < n * 2; i++) {

        if (i < n) {
            for (j = 0, k = n - i; j < i + 1; j++, k++)
                printf("%d ", k);

        } else {
            k = a;
            for (j = 0; j < n - b; j++, k++)
                printf("%d ", k);
            a++;
            b++;
        }
        printf("\n");
    }

    return 0;
}