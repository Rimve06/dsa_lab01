#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
    printf("Enter: ");
    int i,n;
    scanf("%d",&n);
    int c=0;
    int cap=1;
    int *arr=(int*)malloc(cap*sizeof(int));
    while(n>0)
    {
        if(c==cap)
        {
            cap*=2;
            arr=(int*)realloc(arr,cap*sizeof(int));
        }
        int z=n%10;
        n=n/10;

        arr[c]=z;
        c++;
    }
    int sum=0;
    for(i=0;i<c;i++)
    { int x=arr[i];
      sum+=pow(2,i)*x;
    }
    printf("DECIMAL:%d",sum);
    //DECIMAL TO OCTAL
     int c1=0;
    int cap1=1;
    int *arr1=(int*)malloc(cap1*sizeof(int));
    while(sum>=8)
    {
        if(c1==cap1)
        {
            cap1*=2;
            arr1=(int*)realloc(arr1,cap1*sizeof(int));
        }

        arr1[c1++]=sum%8;
        sum=sum/8;

    }
    if(sum > 0)
{
    arr1[c1++] = sum;
}
    printf("\nOCTAL: ");
    for(i=0;i<c1;i++)
    {
        printf("%d",arr1[c1-i-1]);
    }

}
