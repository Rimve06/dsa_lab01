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
    while(getchar()!='\n');
    printf("TARGETED SUM: ");
    int t;
    scanf("%d",&t);
    int j,k;
    printf("SUBARRAYS ATTAINING GIVEN SUM: ");
    for(i=0;i<n;i++)
    { int sum=0;
        for(j=i;j<=n-1;j++)
        {
            sum+=arr[j];
            if(sum==t)
            {  printf("{");
                for(k=i;k<=j;k++)
                {
                    printf("%d ",arr[k]);
                }
                printf("}\t");
            }
        }
    }
     printf("\n\n");
    free(arr);

    return 0;
}
