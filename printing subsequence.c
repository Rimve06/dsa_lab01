#include<stdio.h>
#include<stdlib.h>
#include<math.h>
void printsub(int arr[],int c)
{
    for(int i=0;i<pow(2,c);i++)
    {
        for(int j=0;j<c;j++)
        {
            if(i&(1<<j))
            {
                printf("%d ",arr[j]);
            }
        }
        printf("\n");
    }
}
int main()
{
    int c=0;
    int cap=1;
    int *arr=(int*)malloc(cap*sizeof(int));
    int input;
    while(scanf("%d",&input)==1)
    {
        if(c==cap)
        {
            cap*=2;
            arr=(int*)realloc(arr,cap*sizeof(int));
        }
        arr[c++]=input;
    }
    printsub(arr,c);
}
