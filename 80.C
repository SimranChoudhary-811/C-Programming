#include<stdio.h>
#include<ctype.h>
void swap(int*,int*);
int main()
{
    int a,b;
    a=5;
    b=7;
    printf("Before swapping:a=%d and b=%d",a,b);
    swap(&a,&b);
    printf("\nAfter swapping:a=%d and b=%d",a,b);
    return 0;
}
void swap(int *i,int *j)
{ printf("Before swapping:*i=%d and *j=%d",*i,*j);
    int temp=*i;
    *i=*j;
    *j=temp;
    printf("After swapping:*i=%d and *j=%d",*i,*j);
}