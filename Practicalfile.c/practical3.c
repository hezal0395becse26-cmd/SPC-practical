#include <stdio.h>

#define PI 3.14
#define AGE 18

int main()
{
    float radius, area;

    // Taking radius from user
    printf("Enter radius: ");
    scanf("%f", &radius);

    // Calculating area
    area = PI * radius * radius;

    printf("Value of PI = %.2f\n", PI);
    printf("Area of circle = %.2f\n", area);
    printf("Age = %d", AGE);

    return 0;
}