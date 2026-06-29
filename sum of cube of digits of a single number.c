#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
    printf("Enter: ");
    int n;
    scanf("%d",&n);
    int c=0;
    int i,cap=1;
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
    int sum=0;
    for(i=0;i<c;i++)
    {
        int x=arr[i];
        sum+=pow(x,3);
    }
    printf("SUM OF CUBE OF DIGITS IN NUMBER: %d\n\n",sum);
}
