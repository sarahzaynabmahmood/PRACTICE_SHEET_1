#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int a = get_int("Enter year: ");
    int b = get_int("Number of days in the year: ");

    if (b == 366)
    {
        printf("%d is a leap year.\n", a);
    }
    else
    {
        printf("%d is not a leap year.\n", a);
    }

    return 0;
}
