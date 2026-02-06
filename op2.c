#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int a = get_int("Enter temperature in Celsius: ");
    int b = a * 1.8 + 32;

    printf("Temperature in Fahrenheit: %i\n", b);

    return 0;
}
