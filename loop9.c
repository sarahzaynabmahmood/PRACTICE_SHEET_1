#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int("Enter a number: ");

   int factorial = 1;

   for (int i = 1; i <= n; i++)
   {
    factorial *= i;
   }

    printf("%d! = %d\n", n, factorial);

    return 0;
}
