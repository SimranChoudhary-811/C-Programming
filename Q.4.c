#include<stdio.h>
int main()
{
    int n,rem,rev=0;
    printf("Enter a no.=");
    scanf("%d",&n);

    while(n!=0);
    {
        rem=rem%10;
        rev=rev*10+rem;
        n=n/10;
    }
    printf("Reverse=%d",rev);
    return 0;
}