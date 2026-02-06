#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int x = 1;
    int y = 2;

    while (y <= 10)
    {
        x = x + y;
        y++;
    }
    printf("Sum = %i\n", x);
    return 0;
}
