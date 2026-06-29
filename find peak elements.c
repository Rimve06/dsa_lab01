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
    printf("PEAK ELEMENTS: ");
    int found=0;
    for(i=1;i<n-1;i++)
    {
       if(arr[i]>arr[i-1]&&arr[i]>arr[i+1])
       {  found=1;
           printf("%d at position [%d] , ",arr[i],i+1);
       }
    }
    if (found==0)
    {
        printf("INVALID");
    }
    printf("\n\n");
    free(arr);
    return 0;
}
