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
