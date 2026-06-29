#include<stdio.h>
int main()
{  int n,i;
    printf("ENTER THE 'N' VALUE: ");
    scanf("%d",&n);
    int arr[n];
    int sum=0;
    for (i=0;i<n;i++)
    {
       arr[i]=i;
       sum+=arr[i];

    }
 printf("THE SUM OF 1ST %d NUMBERS: %d\n\n",n,sum);

}
