#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int("Enter a number: ");
    int i = 1;

    while (i <= 10)
    {
       printf("%i x %i = %i\n", n, i, n * i);
       i++;
    }
    return 0;

}
