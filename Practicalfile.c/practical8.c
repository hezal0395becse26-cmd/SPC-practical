#include <stdio.h>

int main()
{
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c)
                  : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type casting
    int x = 10;
    float y = 3.5;

    float result = (float)x + y;

    printf("Integer value = %d\n", x);
    printf("Float value = %.2f\n", y);
    printf("After type casting = %.2f\n", result);

    // Character type casting
    char ch = 'A';
    printf("Character = %c\n", ch);
    printf("ASCII value = %d\n", (int)ch);

    return 0;
}