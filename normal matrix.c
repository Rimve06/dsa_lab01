#include<stdio.h>
int main()
{
    int row,col;
    printf("Enter i: ");
    scanf("%d",&row);
    printf("Enter j: ");
    scanf("%d",&col);
    int i,j;
    int mat[row][col];
    //SCAN MAT
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("mat[%d][%d]: ",i+1,j+1);
            scanf("%d",&mat[i][j]);
        }
    }
    //TRANSPOSE MAT
    int tmat[col][row];
    for (i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            tmat[j][i]=mat[i][j];
        }
    }
    //MULTIPLICATION for a*ta
    //MULTISUM
    int multisum1[row][row];
    for(i=0;i<row;i++)
    {
        for(j=0;j<row;j++)
        {
            multisum1[i][j]=0;
        }
    }
    for(i=0;i<row;i++)
    {
        for(j=0;j<row;j++)
        {
            for(int k=0;k<row;k++){
           multisum1[i][j]+=mat[i][k]*tmat[k][j];}
        }
    }
    //TA*A
    int multisum2[col][col];
    for(i=0;i<col;i++)
    {
        for(j=0;j<col;j++)
        {
            multisum2[i][j]=0;
        }
    }
    for(i=0;i<col;i++)
    {
        for(j=0;j<col;j++)
        {
            for(int k=0;k<col;k++){
           multisum2[i][j]+=tmat[i][k]*mat[k][j];}
        }
    }
    int found=1;
    for (i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            if(multisum1[i][j]!=multisum2[i][j])
            {
                found=0;
                break;
            }
        }
        if (found==0)
        {
            break;
        }
    }
    if (found==1)
    {
        printf("\nCOMMON MATRIX!!!");
    }
    else if (found==0)
    {
        printf("\nNOT A COMMON MATRIX!!!");
    }
    printf("\n\n");
}
