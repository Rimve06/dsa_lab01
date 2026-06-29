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
    int*array=(int*)malloc(n*sizeof(int));
    int c=0;
    int sum1=0;
    int sum=0;
    int k,j;
    for(i=0;i<n;i++)
    { sum1=0;
        for(j=i;j<n;j++)
        {
            sum1+=arr[j];
            if(sum1>sum)
            {
                sum=sum1;
                c=0;
                for(k=i;k<=j;k++)
                {
                    array[c++]=arr[k];
                }
            }

        }
    }
    printf("LARGEST SUM CONTAINING CONTIGUOUS SUBARRAY: {");
    for(i=0;i<c;i++)
    {
        printf("%d ",array[i]);
    }
    printf("}\nLARGEST SUM OF CONTIGUOUS SUBARRAY: %d\n\n",sum);
    free(arr);
    free(array);
}
