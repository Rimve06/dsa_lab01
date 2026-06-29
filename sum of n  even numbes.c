#include<stdio.h>
int main()
{
    printf("ENTER n: ");
    int n,i;
    scanf("%d",&n);
    int arr[n];
    for (i=0;i<n;i++)
    {
        arr[i]=2*i;
    }
    int sum=0;
    for(i=0;i<n;i++)
    {
        sum+=arr[i];
    }
    printf("SUM OF 1ST %d EVEN NUMBERS: %d\n\n",n,sum);
}
