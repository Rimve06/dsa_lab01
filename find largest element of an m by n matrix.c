#include<stdio.h>
int lar(int m,int n,int l,int mat[m][n])
{
   for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(mat[i][j]>l)
            {
                l=mat[i][j];
            }
        }
    }
 return l;
}
int main()
{
    int m,n;
    scanf("%d %d",&m,&n);
    int mat[m][n];
    int arr[m*n];
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&mat[i][j]);
        }
    }
    int l=mat[1][1];
    int large=lar(m,n,l,mat);
    printf("%d",large);

}
