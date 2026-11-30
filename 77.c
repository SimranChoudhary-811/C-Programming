#include <stdio.h>
int main()
{
    int row,col,i,j,right_sum=0,left_sum=0;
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
            if(i==j)
                left_sum += a1[i][j];
            if(i+j==row-1)
                right_sum += a1[i][j];
        }
    }
    printf("Sum of left diagonal elements: %d\n", left_sum);
    printf("Sum of right diagonal elements: %d\n", right_sum);
    return 0;
}