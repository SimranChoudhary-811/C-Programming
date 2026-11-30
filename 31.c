#include<stdio.h>
int main()
{
    int i;
    int even=0,odd=0;
    for ( i = 101; i <500; i++)
    {
        if(i%2==0)
            even++;
        else
            odd++;
    }
    printf("Even numbers: %d\n", even);
    printf("Odd numbers: %d\n", odd);
    return 0;
}