#include<stdio.h>
int main()
{
    float temp,result;
int choice;
printf("1.Celsius to Fahrenheit\n");
printf("2.Fahrenheit to Celsius\n");
printf("Enter your choice:");
scanf("%d",&choice);
printf("Enter the temperature:");   
scanf("%f",&temp);

if(choice==1)
{
    result=(temp*9/5)+32;
    printf("Temperature in Fahrenheit: %f",result);
}
else if(choice==2)
{
    result=(temp-32)*5/9;
    printf("Temperature in Celsius: %f",result);
}
else
{
    printf("Invalid choice");
}
return 0;
}