#include<stdio.h>
int main()
{
    float pMO,mMO,total;
    printf("Enter the obtained marks of Physics:");
    scanf("%f",&pMO);
    printf("Enter the obtained marks of Mathematics:");
    scanf("%f",&mMO);
    total=(30.0/100)*pMO+(70.0/100)*mMO;
    printf("The total marks obtained are: %f",total);
    return 0;
}