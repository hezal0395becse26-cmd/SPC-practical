#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic operators
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational operators
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);

    // Logical operators
    printf("Logical AND = %d\n", a > 5 && b < 10);
    printf("Logical OR = %d\n", a > 15 || b < 10);

    // Assignment operator
    a += 5;
    printf("After assignment = %d\n", a);

    // Increment and decrement
    a++;
    printf("After increment = %d\n", a);

    a--;
    printf("After decrement = %d\n", a);

    // Bitwise operators
    printf("Bitwise AND = %d\n", 10 & 5);
    printf("Bitwise OR = %d\n", 10 | 5);
    printf("Bitwise XOR = %d\n", 10 ^ 5);

    return 0;
}