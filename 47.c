#include<stdio.h>
int main()
{
    int n,rem,c=0;
    printf("Enter a number: ");
    scanf("%d", &n);
    while(n!=0)
    {
        rem=n%10;
        n/=10;
        c++;
    }
    printf("Number of digits: %d", c);
    return 0;
}