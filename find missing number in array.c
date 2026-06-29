#include<stdio.h>
#include<stdlib.h>
int sorts(const void *a, const void *b)
{
    return (*(int*)a-*(int*)b);
}
int main()
{
    int count=0;
    int capacity=1;
    int *arr=(int*)malloc(capacity*sizeof(int));
    int input,b;
    printf("ENTER:");
    while(scanf("%d",&input)==1 )
    {
        if(count==capacity)
        {
            arr=(int*)realloc(arr,capacity*2*sizeof(int));
        }
        arr[count++]=input;}
        qsort(arr,count,sizeof(int),sorts);
        int i,n=0;
        printf("MISSING INTEGERS: ");
        for(i=1;i<count;i++)
        {
            if(arr[i]!=arr[i-1]+1)
            {  n=arr[i-1]+1;
                while(n!=arr[i])
                {

                printf("%d ",n);
                n++;
                }
            }
        }

}
