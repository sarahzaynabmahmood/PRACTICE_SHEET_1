#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int("Enter a positive number: ");
    int sum = 0;

    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            sum += i;
        }
    }
    printf("The sum of the first %d even numbers is %d\n", n, sum);
    return 0;
}
