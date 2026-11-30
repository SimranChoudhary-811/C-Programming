
#include <stdio.h>

int main()
{
    int i, j, k;

    for(i = 0; i < 7; i++)
    {
        // Increasing alphabets
        for(j = 0; j < 7-i; j++)
        {
            printf("%c ", 'A' + j);
        }

        // Spaces in the middle
        for(k = 0; k < 2*i; k++)
        {
            printf("  ");
        }

        // Decreasing alphabets
        for(j = (i < 2 ? 5 : 6-i); j >= 0; j--)
        {
            printf("%c ", 'A' + j);
        }

        printf("\n");
    }

    return 0;
}
