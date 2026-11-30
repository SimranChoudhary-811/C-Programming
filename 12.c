#include<stdio.h>
int main()
{
    int x;
    printf("Enter the value of x:");
    scanf("%d",&x);
    if(x>0)
       {
        printf("positive");
       }
    else
    {
        printf("negative");
    }
    return 0;
}