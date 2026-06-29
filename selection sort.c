#include<stdio.h>
#include<stdlib.h>
int main()
{
    printf("Enter the set: ");
    int c=0;
    int cap=1;
    int*arr=(int*)malloc(cap*sizeof(int));
    int input;
    while((scanf("%d",&input))==1)
    {
        if(c==cap)
        {
            cap*=2;
            arr=(int*)realloc(arr,cap*sizeof(int));
        }
        arr[c++]=input;

    }
    int i;
    int j;
    for(i=0;i<c;i++)
    {
        for(j=i+1;j<c;j++)
        {
            if(arr[i]>arr[j])
            {
                int temp;
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    for(i=0;i<c;i++)
    {
    printf("%d",arr[i]);
    }

}
