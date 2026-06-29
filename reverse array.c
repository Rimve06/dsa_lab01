#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,n=0;
    int capacity=1;
    int *arr=(int*)malloc(capacity*sizeof(int));
    int input;
    printf("ENTER the SET: ");
    while(scanf("%d",&input)==1)
    {
        if (n==capacity)
        {
            arr=(int*)realloc(arr,capacity*2*sizeof(int));
        }
        arr[n++]=input;
    }
    for (i=0;i<n/2;i++)
    {
        int temp;
        temp=arr[i];
        arr[i]=arr[n-i-1];
        arr[n-i-1]=temp;

    }
    printf("REVERSED SET: ");
    for(i=0;i<n;i++)
    {
   printf("%d ",arr[i]);
    }
}
