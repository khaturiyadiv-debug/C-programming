#include <stdio.h>

int main()
{
    float fah, cel;

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fah);

    cel = (fah - 32) * 5 / 9;

    printf("Temperature in Celsius = %f", cel);

    return 0;
}