#include<stdio.h>
int main()
{
    int i,j,row,col,z;

    printf("Enter i:");
    scanf("%d",&row);
    printf("Enter j:");
    scanf("%d",&col);

    printf("Enter the number of matrices you want to input: ");
    int n;
    scanf("%d",&n);
    int mat[row][col];
    //INITIALIZE SUM MAT TO 0
    int sum_mat[row][col];
     for (i=0;i<row;i++){
        for (j=0;j<col;j++)
        {
            sum_mat[i][j]=0;
        }
     }

    for(z=0;z<n;z++)
    {
        printf("%d mat: \n",z+1);

        //scanning the matrix elements

        for (i=0;i<row;i++){
        for (j=0;j<col;j++)
        {   printf("ENTER %d %d element:",i,j);
            scanf("%d",&mat[i][j]);
            sum_mat[i][j]+=mat[i][j];
        }
        printf("\n");
        }
    }
    printf("\\\\OUTPUT\\\\: \n\n");
         for(z=0;z<n;z++) {
       printf("%d mat: \n",z+1);

        //PRINT MATRICES
         for (i=0;i<row;i++){
        for (j=0;j<col;j++)
        {
            printf("%d ",mat[i][j]);
        }
        printf("\n");
    }
    if (z!=n-1)
    {
        printf("\t+\n");
    }
    }

    //SUM PRINT
     printf("\t=\n");
    printf("SUM MATRIX: \n");
     for (i=0;i<row;i++){
        for (j=0;j<col;j++)
        {
           printf("%d ",sum_mat[i][j]) ;
        }
        printf("\n");
        }
}
