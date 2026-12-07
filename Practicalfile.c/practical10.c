#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter your marks out of 100: ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!");
        return 0;
    }

    // Calculating grade
    if (marks >= 90)
    {
        grade = 'A';
    }
    else if (marks >= 80)
    {
        grade = 'B';
    }
    else if (marks >= 70)
    {
        grade = 'C';
    }
    else if (marks >= 60)
    {
        grade = 'D';
    }
    else
    {
        grade = 'F';
    }

    printf("\nYour grade is: %c\n", grade);

    // Switch case for remarks
    switch (grade)
    {
        case 'A':
            printf("Excellent performance!");
            break;

        case 'B':
            printf("Very good performance!");
            break;

        case 'C':
            printf("Good performance!");
            break;

        case 'D':
            printf("You need improvement.");
            break;

        case 'F':
            printf("You need to work harder.");
            break;
    }

    return 0;
}