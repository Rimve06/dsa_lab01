#include<stdio.h>
int main()
{
    int i,j;
    int row,col;
    printf("Enter i: ");
    scanf("%d",&row);
    printf("Enter j: ");
    scanf("%d",&col);
    int mat[row][col];
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {  printf("Enter [%d][%d]: ",i+1,j+1);
            scanf("%d",&mat[i][j]);
        }
    }
    printf("ORIGINAL MATRIX: \n");
     for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("%d ",mat[i][j]);
        }
        printf("\n");
    }
 printf("90 DEGREE CLOCKWISE ROTATED MATRIX : \n");
 int rotmat[col][row];
 for(i=0;i<row;i++)
 {
     for(j=0;j<col;j++)
     {
      rotmat[j][i]=mat[row-1-i][j];

    }
 }
    for(i=0;i<col;i++)
    {
        for(j=0;j<row;j++)
        {
            printf("%d ",rotmat[i][j]);
        }
        printf("\n");
    }


}




