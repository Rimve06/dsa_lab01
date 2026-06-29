#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
    int row;
    int col;
    printf("Enter i: ");
    scanf("%d",&row);
    printf("Enter j: ");
    scanf("%d",&col);
    int mat[row][col];
    int i,j;
    //SCAN MATRIX
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("mat[%d][%d] :",i+1,j+1);
            scanf("%d",&mat[i][j]);
        }
    }
    int c=0;
    int cap=1;
    int*arr=(int*)malloc(cap*sizeof(int));
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            if(c==cap)
            {
                cap*=2;
                arr=(int*)realloc(arr,cap*sizeof(int));
            }
            arr[c++]=mat[i][j];
        }
    }
    int sum=0;
    for(i=0;i<c;i++)
    {
        int x=arr[i];
    int z=pow(x,2);
    sum+=z;
    }
    printf("NORMAL OF THE MATRIX: %.2lf\n\n",round(sqrt(sum)));

}

