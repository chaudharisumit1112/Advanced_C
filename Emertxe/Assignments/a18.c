// A18 - WAP to find factorial of given number using recursion

#include <stdio.h>

int main() {
    // static int flag=1;
    static int num;
    static unsigned long long int fact = 1;
    if (fact == 1) {
        printf("Enter the value of N : ");
        scanf("%d", &num);
        if (num == 1) {
            printf("Factorial of the given number is %lld", fact);
            return 0;
        }
        if (num < 0) {
            printf("Invalid input");
            return 0;
        }
        // flag=0;
    }
    if (num == 0) {
        printf("Factorial of the given number is %lld", fact);
        return 0;
    }

    fact *= num;
    num--;

    main();
}