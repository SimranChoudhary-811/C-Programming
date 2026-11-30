#include<stdio.h>
int main()
{
    int row,col,i,j,mul=1;
    printf("Enter the value of rows and columns:");
    scanf("%d %d",&row,&col);
    int a1[row][col];
    printf("Enter the elements of 1st matrix:");
    for (i=0;i<row;i++)
    {
        for (j=0;j<col;j++)
            scanf("%d",&a1[i][j]);
    }
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            mul *= a1[i][j];
        }
    }
    printf("The product of all elements in the matrix is: %d\n", mul);
    return 0;
}