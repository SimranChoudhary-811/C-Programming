#include <stdio.h>
#define PI 3.14
int main()
{
    double r,c;
    printf("Enter the radius of the circle:");
    scanf("%lf",&r);
    c=2*PI*r;
    printf("The circumference of the circle is %lf",c);
    return 0;
}