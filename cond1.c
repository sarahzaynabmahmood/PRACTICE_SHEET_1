#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int a = get_int("Enter a number: ");

    if (a >= 0)
    {
        if (a > 0)
        {
            printf("%d is a positive number.\n", a);
        }
        else
        {
            printf("%d is zero.\n", a);
        }
    }
    else
    {
        printf("%d is a negative number.\n", a);
    }

    return 0;
}
