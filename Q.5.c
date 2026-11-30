#include<stdio.h>
int main()
{
    int year,joining,service;
    printf("Enter current year:");
    scanf("%d",&year);
    print("Enter joining year:");
    scanf("%d",&joining);

    service=year-joining;

    if(service>3)
     printf("Bonus=Rs2500");
    
    else 
      printf("No Bonus");
    return 0;
}