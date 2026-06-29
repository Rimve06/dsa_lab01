#include<stdio.h>
int main()
{
    int i,j,row,col;
    printf("Enter i: ");
    scanf("%d",&row);
     printf("Enter j: ");
    scanf("%d",&col);
    int mat[row][col];
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("mat[%d][%d]: ",i+1,j+1);
            scanf("%d",&mat[i][j]);
        }
    }
    printf("\nORIGINAL MATRIX:\n");
     for (i=0;i<row;i++){
        for (j=0;j<col;j++)
        {
            printf("%d ",mat[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            if(i>j)
            {
                mat[i][j]=0;
            }
        }
    }
    int sum=0;
     for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
           sum+= mat[i][j];
        }
    }
    printf("SUM OF UPPER TRIANGLE :%d\n\n",sum);


}
