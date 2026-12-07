#include <stdio.h>

int main()
{
    int i, n, a = 0, b = 1, c;
    int sum = 0;

    // Part A: First 10 Fibonacci numbers
    printf("First 10 Fibonacci numbers:\n");

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    // Part B: Sum of even numbers till N
    printf("\n\nEnter N: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers = %d\n", sum);

    // Part C: Continue statement
    printf("\nContinue example:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            continue;

        printf("%d ", i);
    }

    // Break statement
    printf("\nBreak example:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 4)
            break;

        printf("%d ", i);
    }

    // Goto statement
    printf("\nGoto example:\n");

    i = 1;

start:

    printf("%d ", i);
    i++;

    if(i <= 3)
        goto start;

    return 0;
}