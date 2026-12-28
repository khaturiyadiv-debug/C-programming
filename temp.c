#include <stdio.h>

int main()
{
    float celsius, fah;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    fah = (celsius * 9 / 5) + 32;
    printf("Temperature in Fahrenheit = %f", fah);

    return 0;
}