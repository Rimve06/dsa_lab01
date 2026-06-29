#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n;
    printf("Enter: ");
    scanf("%d",&n);
    int orn=n;
    int i,c=0;
    int cap=1;
    int*arr=(int*)malloc(cap*sizeof(int));
    while(n>0)
    {
       if(c==cap)
       {
           cap*=2;
           arr=(int*)realloc(arr,cap*sizeof(int));
       }
       int z=n%10;
       n=n/10;
       arr[c++]=z;
    }
    n=orn;
    int sum=0;
    int pro=1;
    for(i=0;i<c;i++)
    {
        sum+=arr[i];
        pro*=arr[i];
    }
    if(sum==pro)
    {
        printf("A SPY NUMBER!!!\n\n");
    }
    else
    {
        printf("NOT A SPY NUMBER.\n\n");
    }
}
