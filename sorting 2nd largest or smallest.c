#include<stdio.h>
#include<stdlib.h>
int sorts(const void *a, const void *b)
{
    return (*(int*)a-*(int*)b);
}
int sortl(const void *a, const void *b)
{
    return (*(int*)b-*(int*)a);
}

int main()
{
    int count=0;
    int capacity=1;
    int *arr=(int*)malloc(capacity*sizeof(int));
    int input,i,b;
    printf("ENTER:");
    while(scanf("%d",&input)==1 )
    {
        if(count==capacity)
        {
            arr=(int*)realloc(arr,capacity*2*sizeof(int));
        }
        arr[count++]=input;}
        qsort(arr,count,sizeof(int),sorts);
        printf("2nd SMALLEST=%d\n",arr[1]);
         qsort(arr,count,sizeof(int),sortl);
        printf("2nd LARGEST=%d\n",arr[1]);}
