#include<stdio.h>
#include<ctype.h>
int main()
{
    char ch[100];
    puts("Enter your name:");
    fgets(ch,sizeof(ch),stdin);
    printf("Hello,%s", ch);
    for(int i=0;ch[i]!='\0';i++)
    {
        if(isupper(ch[i]))
        {
            printf("%c is uppercase\n",ch[i]);
        }
        else if(islower(ch[i]))
        {
            printf("%c is lowercase\n",ch[i]);
        }
    }
    return 0;
}