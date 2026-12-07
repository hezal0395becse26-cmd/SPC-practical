#include <stdio.h>

int main()
{
    int i, j;

    // Pattern A: Increasing triangle
    printf("Pattern A:\n");

    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    // Pattern B: Centered increasing triangle
    printf("\nPattern B:\n");

    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= 6-i; j++)
        {
            printf("  ");
        }

        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}