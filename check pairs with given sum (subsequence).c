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
    while(getchar()=='\n');
    int target;
    printf("Enter target sum: ");
    scanf("%d",&target);
    int found=0;
    printf("Pairs: ");
    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(arr[i]+arr[j]==target)
            {
                found=1;
                printf("[%d %d] ",arr[i],arr[j]);
            }
        }
    }
    if(found==0)
    {
        printf("NOT FOUND!!!");
    }
    printf("\n\n");
    free(arr);
    return 0;
}
