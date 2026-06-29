#include<stdio.h>
#include<math.h>
int main()
{
    printf("GIVE THE UPPER RANGE VALUE: ");
    int i,j,x,y;
    scanf("%d",&x);
    printf("GIVE THE LOWER RANGE VALUE: ");
    scanf("%d",&y);
    int n=x-y+1;
    int arr[n];
    int found;
    for (i=0;i<=n;i++)
    {
       arr[i] =y+i;
    }
    printf("PRIME SET:");
    for (i=0;i<n;i++)
    {
     int p=arr[i];
     int z=sqrt(p);
     if (p>2)
     {
         for (j=2;j<=z;j++)
         {
             if (p%j==0)
             {
               break;
             }

         }
         if (j > z) {
                printf("%d ", p);

     }

    }
    if(p==2)
    {
        printf("%d ", p);
    }
}}
