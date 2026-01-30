#include <stdio.h>

int reverseNumber(int num)
{
    int rev = 0;
    int digit;

    while (num != 0)
    {
        digit = num % 10;
        rev = rev * 10 + digit;
        num = num / 10;
    }

    return rev;
}

int main()
{
    int number, result;

    printf("Enter a 3-digit number: ");
    scanf("%d", &number);

    result = reverseNumber(number);

    printf("Reversed number = %d", result);

    return 0;
}
