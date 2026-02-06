#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int x = get_int("Enter a number: ");

    x++;
    printf("a is %i\n", x);

    x++;
    printf("b is %i\n", x);

    x--;
    printf("c is %i\n", x);

    x--;
    printf("d is %i\n", x);

    return 0;
}
