#include<stdio.h>
#include<stdlib.h>
int main()
{   int row,col;
    printf("Enter i: ");
    scanf("%d",&row);
    printf("Enter j: ");
    scanf("%d",&col);
    int i,j;
    int mat[row][col];
    int transpose[col][row];
    //SCAN MATRIX
    for (i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {   printf("ENTER ELEMENTS FOR %d %d :",i,j);
            scanf("%d",&mat[i][j]);
        }
        printf("\n");
    }
    //PRINT MATRIX
    printf("ORIGINAL INPUT MATRIX:\n");
    for (i=0;i<row;i++)
     {
        for(j=0;j<col;j++)
        {
            printf("%d ",mat[i][j]);
        }
        printf("\n");
    }
    //TRANSPOSE ALGORITHM
    for(i=0;i<row;i++)
    {
        for (j=0;j<col;j++)
        {
          transpose[j][i]= mat[i][j];
        }
    }
    printf("TRANSPOSED MATRIX:\n");
     for (i=0;i<col;i++)
     {
        for(j=0;j<row;j++)
        {
            printf("%d ",transpose[i][j]);
        }
        printf("\n");
    }

}
