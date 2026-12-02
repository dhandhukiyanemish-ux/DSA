// A Kaprekar number is a non-negative integer that, when squared, can be split into two parts
// whose sum equals the original number.
// For E.g. 45 is a Kaprekar number because 45 squared (2025) can be split into 20 and 25, and 20 +
// 25 = 45.

#include <stdio.h>
int main()
{
    int number;
    int count = 0;
    int divi = 1;

    printf("Enter the number");
    scanf("%d", &number);

    int org = number;
    int temp = number;

    do
    {
        count++;
        temp = temp / 10;
    } while (temp > 0);

    for (int i = 1; i <= count; i++)
    {
        divi = divi * 10;
    }

    int squar = number * number;

    int left = squar / divi;
    int right = squar % divi;

    int ans = left + right;

    if (org == ans)
    {
        printf("yes");
    }
    else
    {
        printf("no");
    }
}
