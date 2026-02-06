#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int a = get_int("Enter marks: ");

    if (a >= 80)
    {
        printf("Grade: A");
    }
    else if (a >= 65)
    {
        printf("Grade: B");
    }
    else
    {
        printf("Grade: F");
    }

    return 0;
}
