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
    while(getchar()!='\n');
    int k;
    printf("Enter concatenate times: ");
    scanf("%d",&k);
    int *con=(int*)malloc(k*n*sizeof(int));
    for(int x=0;x<k;x++)
    {
        for(int y=0;y<n;y++)
        {
            con[(x*n)+y]=arr[y];
        }
    }
    int temp[k*n];
    int *array=(int*)malloc(k*n*sizeof(int));
    int sum1=0;
    int c;
    int count;
    for (i = 0; i < n * k; i++) {
        int sum = 0;
        c = 0;
        for (int j = i; j < n * k; j++) {
            sum += con[j];
            temp[c++] = con[j];
            if (sum > sum1) {
                count = c;
                sum1 = sum;
                for (int x = 0; x < count; x++) {
                    array[x] = temp[x];
                }
            }
        }
    }

    printf("MAXIMUM SUM: %d ",sum1);
    printf("\nMAXIMUM SUM HOLDING SUBARRAY: ");
    for(i=0;i<count;i++)
    {
       printf("%d ",array[i]);
    }
    free(arr);
    free(con);
    free(array);

}
