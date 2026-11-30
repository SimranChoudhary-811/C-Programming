#include <stdio.h>
int main()
{
    int x;
    printf("Enter a number:");
    scanf("%d",&x);
    if(x>0&&x%2==0)
    {
        printf("Okay");
    }
    else
    {
        printf("Try next time");
    }
}