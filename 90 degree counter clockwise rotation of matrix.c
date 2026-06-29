#include<stdio.h>
int main()
{
    int i,j,row,col;
    printf("Enter i: ");
    scanf("%d",&row);
    printf("Enter j: ");
    scanf("%d",&col);
    int mat[row][col];
    int transmat[col][row];
    int comat[col][row];
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("mat[%d][%d]: ",i+1,j+1);
            scanf("%d",&mat[i][j]);
        }
    }
    for(i=0;i<col;i++)
    {
        for(j=0;j<row;j++)
        {
          transmat[i][j]=mat[j][i];
        }
    }
    for(i=0;i<col;i++)
    {
        for(j=0;j<row;j++)
        {
            comat[i][j]=transmat[i][col-1-j];
        }
    }
    printf("ORIGINAL MATIX: \n");
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("%d ",mat[i][j]);
        }
        printf("\n");
    }
    printf("90 degree counter clockwise rotated matrix: \n");
   for(i=0;i<col;i++)
    {
        for(j=0;j<row;j++)
        {
            printf("%d ",comat[i][j]);
        }
        printf("\n");
    }


}
