// CW16 - Write a function to convert temperature given in degree Fahrenheit to
// degree Celsius

#include <stdio.h>

double degCelcius(double f) { return (5.0 / 9.0 * (f - 32.0)); }

int main() {

    double fahrenheit;
    printf("Enter the Fahrenheit : ");
    scanf("%lf", &fahrenheit);
    printf("Degree Celsius %.6f", degCelcius(fahrenheit));
    return 0;
}