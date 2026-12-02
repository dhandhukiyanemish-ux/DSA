// Given an integer n, return the nth digit of the infinite integer sequence [1, 2, 3, 4, 5, 6, 7, 8, 9, 10,
// 11, ...]
// Input: n = 11
// Output: 0
// Explanation: The 11th digit of the sequence 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, ... is a 0, which is part of
// the number 10.

#include <stdio.h>
int main()
{
    int n;

    printf("enter the number ");
    scanf("%d", &n);

    int start = 1;
    int digits = 1;
    int count = 9;

    while (n > digits * count)
    {
        n = n - (digits * count);
        digits++;
        count = count * 10;
        start = start * 10;
    }

    int number = start + (n - 1) / digits;

    int position = (n - 1) % digits;

    int divisor = 1;

    for (int i = 1; i < digits - position; i++)
    {
        divisor = divisor * 10;
    }

    int answer = (number / divisor) % 10;

    printf("Answer = %d", answer);

    return 0;
}
