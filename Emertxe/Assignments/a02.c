// A2 - WAP to find which day of the year

#include <stdio.h>

int main() {

    int day, n, start;
    printf("Enter the value of 'n': ");
    scanf("%d", &n);
    if (1 > n || n > 365) {
        printf("Error: Invalid input, n value should be > 0 and <= 365\n");
        return 0;
    }

    printf("Choose First "
           "Day:\n\n1.Sunday\n2.Monday\n3.Tuesday\n4.Wednesday\n5.Thursday\n6."
           "Friday\n7.Saturday\n\nEnter the option to set the first day: ");
    scanf("%d", &start);

    if (start > 0 && start < 8) {
        day = (n + start - 2) % 7;
        switch (day) {
        case 0:
            printf("The day is Sunday\n");
            break;
        case 1:
            printf("The day is Monday\n");
            break;
        case 2:
            printf("The day is Tuesday\n");
            break;
        case 3:
            printf("The day is Wednesday\n");
            break;
        case 4:
            printf("The day is Thursday\n");
            break;
        case 5:
            printf("The day is Friday\n");
            break;
        case 6:
            printf("The day is Saturday\n");
        }
    } else
        printf("Error: Invalid input,first day should be > 0 and <= 7\n");
    return 0;
}