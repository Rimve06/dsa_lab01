#include<stdio.h>
#include<stdlib.h>
int main()
{
    int row;
    int col;
    int i=0,j=0;
    printf("Enter i: ");
    scanf("%d",&row);
     printf("Enter j: ");
    scanf("%d",&col);
    if (row==col){
    int mat[row][col];
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("mat[%d][%d]: ",i+1,j+1);
            scanf("%d",&mat[i][j]);
        }
    }

int c=0;
int cap=1;
int *arr=(int*)malloc(cap*sizeof(int));
for (i=0;i<row;i++)
{
    for(j=0;j<col;j++)
    {
        if(i==j)
        {
            if(c==cap)
            {
                cap*=2;
                arr=(int*)realloc(arr,cap*sizeof(int));
            }
            arr[c]=mat[i][j];
            c++;
        }
    }
}
int sum=0;
for(i=0;i<c;i++)
{
    sum+=arr[i];
}
printf("SUM OF DIAGONAL ELEMENTS OF THE MATRIX: %d\n\n",sum);
free(arr);}
else
{
    printf("INVALID MATRIX SIZE FOR DIAGONAL\nNOTE:DIAGONAL valid only for SQUARE MATRIX\n");
}

}

