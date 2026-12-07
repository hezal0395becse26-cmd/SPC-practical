#include <stdio.h>

int main()
{
    int choice, num;
    char ch;

    printf("1. Check Vowel or Consonant\n");
    printf("2. Check Positive or Negative\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter an alphabet: ");
            scanf(" %c", &ch);

            switch(ch)
            {
                case 'a':
                case 'e':
                case 'i':
                case 'o':
                case 'u':
                case 'A':
                case 'E':
                case 'I':
                case 'O':
                case 'U':
                    printf("Vowel");
                    break;

                default:
                    if((ch >= 'a' && ch <= 'z') ||
                       (ch >= 'A' && ch <= 'Z'))
                        printf("Consonant");
                    else
                        printf("Invalid alphabet");
            }
            break;

        case 2:
            printf("Enter a number: ");
            scanf("%d", &num);

            switch((num > 0) - (num < 0))
            {
                case 1:
                    printf("Positive number");
                    break;

                case -1:
                    printf("Negative number");
                    break;

                case 0:
                    printf("Zero");
                    break;
            }
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}