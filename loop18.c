#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int x = 1;

    for (int i = 1; i <= 4; i++)
    {
       for (int j = 1; j <= i; j++)
       {
        printf("%d", x);
        x++;
       }
       printf("\n");
    }
    return 0;
}
