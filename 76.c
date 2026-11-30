#include<stdio.h>
int main()
{
    int row,col,i,j,sum=0;
    printf("Enter the value of rows and columns:");
    scanf("%d %d",&row,&col);
    int a1[row][col];
    printf("Enter the elements of 1st matrix:");
    for (i=0;i<row;i++)
    {
        for (j=0;j<col;j++)
            scanf("%d",&a1[i][j]);
            sum += a1[i][j];
    }
    printf("The elements of matrix are:\n");
    for (i=0;i<row;i++)
    {
        for (j=0;j<col;j++)
        {
            printf("%d ",a1[i][j]);
        }
        printf("\n");
    }
    printf("The sum of all elements in the matrix is: %d\n", sum);
    return 0;
}