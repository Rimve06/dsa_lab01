#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,j,n=0;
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
    int index;
    int found=0;
    for(index=1;index<n-1;index++)
    {
        int ls=0;
        int rs=0;
        for(i=0;i<index;i++)
        {
            ls+=arr[i];
        }
        for(j=index+1;j<n;j++)
        {
            rs+=arr[j];
        }
        if(ls==rs)
        {  found=1;
            printf("EQUILIBRIUM INDEX: %d [element(%d)]",index+1,arr[index]);
            break;
        }
    }
    if(found==0)
    {
        printf("INVALID!NOT FOUND!!!");
    }
    free(arr);
    return 0;
}
