#include <stdio.h>

void main()
{
    int num, last;

    printf("Enter a number: ");
    scanf("%d", &num);

    last = num % 10;

    printf("Last digit = %d", last);

    
}