#include<stdio.h>
int main()
{   int i,j,z,n,row,col;
    printf("ENTER i:");
    scanf("%d",&row);
    printf("ENTER j:");
    scanf("%d",&col);
    printf("Enter the number of matrices for which you want to work on: ");
    scanf("%d",&n);
    int mat[n][row][col];
     int multimat[row][col];

    //SCAN MAT VALUES
    for (z=0;z<n;z++)
    {printf("MATRIX %d:",z+1);
    for(i=0;i<row;i++){
     for (j=0;j<col;j++)
     {  printf("Enter %d %d:",i,j);
         scanf("%d",&mat[z][i][j]);
     }
     printf("\n");

        }}
 // Initialize multimat with the first matrix
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            multimat[i][j] = mat[0][i][j];
        }
    }


        //MULTIPLICATION ALGORITHM

    // Multiply the matrices
    for (z = 1; z < n; z++) { // Start with the second matrix
        for (i = 0; i < row; i++) {
            for (j = 0; j < col; j++) {
                int sum = 0;
                for (int k = 0; k < col; k++) { // Iterate through the common dimension
                    sum += multimat[i][k] * mat[z][k][j];
                }
                multimat[i][j] = sum;
            }
        }
    }

    // Print the resulting matrix after multiplication
    printf("Resulting matrix after multiplication:\n");
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            printf("%d ", multimat[i][j]);
        }
        printf("\n");
    }

    return 0;
    }




