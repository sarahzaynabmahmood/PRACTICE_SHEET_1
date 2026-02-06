#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int x = 1;
    int n = get_int("Enter a number: ");

    while (x <= n)
    {
        printf("%d\n", x);
        x++;
    }
    return 0;
}
