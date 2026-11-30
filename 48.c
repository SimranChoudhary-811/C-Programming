#include <stdio.h>

int main()
{
    int n, a, b, rem;

    printf("Enter a number: ");
    scanf("%d", &n);

    while(n != 0)
    {
        rem = n % 10;
        b = b + rem;
        n = n / 10;
    }

    printf("Sum of digits = %d", b);

    return 0;
}
