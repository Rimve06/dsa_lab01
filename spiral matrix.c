#include<stdio.h>
int main()
{
    int i,row,col,top,bottom,left,right;
    printf("Enter i: ");
    scanf("%d",&row);
     printf("Enter j: ");
    scanf("%d",&col);
    int n=row*col;
    int arr[n];
    printf("Enter %d spiral elements : ",n);
    for(i=0;i<n;i++)
    {
    scanf("%d",&arr[i]);}
    //SPIRAL ALGORITHM
    top=0;
    bottom=row-1;
    left=0;
    right=col-1;
    int c=0;
    int mat[row][col];
    while(top<=bottom&&left<=right)
    {
        for(i=left;i<=right;i++)
        {
            mat[top][i]=arr[c++];
        }
        top++;
        for(i=top;i<=bottom;i++)
        {
            mat[i][right]=arr[c++];
        }
        right--;
        if(top<=bottom)
        {
            for(i=right;i>=left;i--)
            {
                mat[bottom][i]=arr[c++];
            }
        }
        bottom--;
        if (left <= right) {
            for (int i = bottom; i >= top; i--) {
                mat[i][left] = arr[c++];
            }
            left++;
        }
    }
     printf("Spiral matrix:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    }
