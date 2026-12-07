#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    float x = 10.5;
    char ch = 'A';

    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of char = %zu bytes\n", sizeof(char));
    printf("Size of double = %zu bytes\n", sizeof(double));

    printf("\nAddition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);

    printf("Float value = %.2f\n", x);
    printf("Character = %c\n", ch);

    return 0;
}