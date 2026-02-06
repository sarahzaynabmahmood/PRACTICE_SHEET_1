#include <cs50.h>
#include <stdio.h>

int main(void)
{
   int num = get_int("Enter a number: ");
   int n = 0;

   while (num > 0)
   {
    num /= 10;
    n++;
   }
   printf("There are %d digits\n", n);
   return 0;
}
