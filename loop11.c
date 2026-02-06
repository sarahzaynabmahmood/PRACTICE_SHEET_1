#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int("Enter a number: ");
    int num = 0;
    
    for (int i = 1; i <= n; i++)
    {
        if (i % 5 == 0)
        {
            num++;
        }
    }
    printf("From 1 to %d, %d numbers are divisible by 5\n", n, num);
}
