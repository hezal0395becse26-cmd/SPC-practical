#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t;
    float V, S;
    float b, p, H;

    printf("Enter initial velocity: ");
    scanf("%f", &u);

    printf("Enter acceleration: ");
    scanf("%f", &a);

    printf("Enter time: ");
    scanf("%f", &t);

    // First equation
    V = u + a * t;

    // Second equation
    S = u * t + 0.5 * a * t * t;

    printf("\nVelocity = %.2f\n", V);
    printf("Distance = %.2f\n", S);

    // Square root equation
    printf("\nEnter b and p: ");
    scanf("%f %f", &b, &p);

    H = sqrt(b * b + p * p);

    printf("H = %.2f\n", H);

    return 0;
}