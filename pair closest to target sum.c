#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
    int c=0;
    int cap=1;
    int *arr=(int*)malloc(cap*sizeof(int));
    int input;
    printf("Enter numbers of array: ");
    while(scanf("%d",&input)==1)
    {
        if(c==cap)
        {
            cap*=2;
            arr=(int*)realloc(arr,cap*sizeof(int));
        }
        arr[c++]=input;
    }
    while(getchar()!='\n');
    int target;
    printf("Enter target sum: ");
    scanf("%d",&target);
    int*array=(int*)malloc(sizeof(int)*2);
    int sum=0;
    int sum2=0;
    int i,j;
    for(i=0;i<c;i++)
    { sum=0;
        for(j=i+1;j<c;j++)
        {
            sum=arr[j]+arr[i];
            if(abs(target-sum)<abs(target-sum2))
            {
                sum2=sum;
               array[0]=arr[i];
               array[1]=arr[j];
            }
        }
    }
    printf("PAIR CLOSEST OR EQUAL TO TARGET SUM: ");
    for(i=0;i<2;i++)
    {
        printf("%d ",array[i]);
    }

}
