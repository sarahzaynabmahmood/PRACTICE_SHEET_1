# include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int("Enter a positive integer: ");

    for (int i = 1; i <= n; i++)
    {
        printf("3 x %d = %d\n", i, 3*i);
    }
    return 0;

}
