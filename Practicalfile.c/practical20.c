#include <stdio.h>

// Function for factorial
int factorial(int n)
{
    int i, fact = 1;

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

// Function for prime number
int prime(int n)
{
    int i;

    if(n <= 1)
        return 0;

    for(i = 2; i < n; i++)
    {
        if(n % i == 0)
            return 0;
    }

    return 1;
}

// Function for swapping
void swap(int a, int b)
{
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("After swapping: %d %d\n", a, b);
}

int main()
{
    int num, x, y;

    // Factorial
    printf("Enter number for factorial: ");
    scanf("%d", &num);

    printf("Factorial = %d\n", factorial(num));

    // Prime
    printf("\nEnter number to check prime: ");
    scanf("%d", &num);

    if(prime(num))
        printf("Prime number\n");
    else
        printf("Not a prime number\n");

    // Swapping
    printf("\nEnter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Before swapping: %d %d\n", x, y);

    swap(x, y);

    return 0;
}