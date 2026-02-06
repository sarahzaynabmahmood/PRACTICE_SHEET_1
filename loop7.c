#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int x = 1;
    int y = 2;
    int n = get_int("Enter a number: ");

    while (y <= n)
    {
        x = x + y;
        y++;
    }
    printf("Sum = %i\n", x);
    return 0;
}
