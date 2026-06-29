#include<stdio.h>
#include<stdlib.h>
int main()
{
    int row,col;
    printf("Enter i: ");
    scanf("%d",&row);
    printf("Enter j: ");
    scanf("%d",&col);
    int n=row*col;
    //SCAN MAT
    int mat[row][col];
    int i,j;
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("mat[%d][%d]: ",i+1,j+1);
            scanf("%d",&mat[i][j]);
        }
    }
    //SPARSE ALGORITHM
    int c=0;
    int cap=1;
    int*arr=(int*)malloc(cap*sizeof(int));
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        { if (c==cap)
        {
            cap*=2;
            arr=(int*)realloc(arr,cap*sizeof(int));
        }
            if (mat[i][j]==0)
            {
                arr[c]=mat[i][j];
                c++;
            }
        }
    }
   float z = (float)c/n;
    if(z>.5)
    {
        printf("SPARSE!!!");
    }
    else
    {
        printf("NOT A SPARSE!!!");
    }
}
