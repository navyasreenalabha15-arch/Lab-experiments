
#include <stdio.h>

int main()
{
    char str[100];
    char *ptr;
    int lower = 0, upper = 0;
    int digit = 0, other = 0;

    printf("Enter a string: ");
    gets(str);

    ptr = str;

    while (*ptr != '\0')
    {
        if (*ptr >= 'a' && *ptr <= 'z')
            lower++;
        else if (*ptr >= 'A' && *ptr <= 'Z')
            upper++;
        else if (*ptr >= '0' && *ptr <= '9')
            digit++;
        else
            other++;

        ptr++;
    }

    printf("Lowercase characters = %d\n", lower);
    printf("Uppercase characters = %d\n", upper);
    printf("Digits = %d\n", digit);
    printf("Other characters = %d\n", other);

    return 0;
}
