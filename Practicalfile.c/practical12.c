#include <stdio.h>

int main()
{
    int num, temp, original;
    int digit, count = 0;
    int power, i, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;
    temp = num;

    // Count digits
    while(temp > 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = num;

    // Calculate Armstrong number
    while(temp > 0)
    {
        digit = temp % 10;

        power = 1;
        i = 1;

        while(i <= count)
        {
            power = power * digit;
            i++;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if(sum == original)
    {
        printf("Armstrong number");
    }
    else
    {
        printf("Not an Armstrong number");
    }

    return 0;
}