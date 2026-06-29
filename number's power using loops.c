#include<stdio.h>
int main()
{
    printf("ENTER the NUMBER: ");
    int i,n,pow;
    int const x;
    scanf("%d",&x);
    printf("POWER:");
    scanf("%d",&n);
    int arr[n];
    arr[0]=x;
    pow=x;
    for (i=1;i<n;i++)
    {
        arr[i]=x;
        pow*=arr[i];
    }
   printf("%dth power of %d: %d\n\n",n,x,pow);
}
