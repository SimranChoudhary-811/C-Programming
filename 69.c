#include<stdio.h>
int main()
{
    int age;
    printf("Enter your age: ");
    scanf("%d",&age);
    if(age>=18)
        goto vote;
    else
        goto NoVote;
vote:
        printf("Eligible");
        goto End;
NoVote:
        printf("Not Eligible");
End:
    return 0;
}