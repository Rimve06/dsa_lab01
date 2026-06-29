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
            capacity*=2;
            arr=(int*)realloc(arr,capacity*sizeof(int));
        }
        arr[n++]=input;
    }
    int j,k;
    printf("SUBARRAYS: ");
    for(i=0;i<n;i++)
    {
        for(j=i;j<n;j++)
        {
            printf("{");
            for(k=i;k<=j;k++)
            {
                printf("%d ",arr[k]);
            }
            printf("} ");
        }
    }
    free(arr);
    printf("\n");
}
