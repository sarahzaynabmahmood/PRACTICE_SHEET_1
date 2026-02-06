#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int a = get_int("Enter first number: ");
    int b = get_int("Enter second number: ");

    if (a > b)
    {
        printf("%d is the greater number.\n", a);
    }
    else if (b > a)
    {
        printf("%d is the greater number.\n", b);
    }
    else
    {
        printf("Equal.");
    }

    return 0;
}
