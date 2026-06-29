#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,n=0;
    int capacity=1;
    int *arr=(int*)malloc(capacity*sizeof(int));
    int input;
    printf("NOTE:ENTER A NONINTEGER AFTER FINISHING GIVING INPUTS.\nENTER the SET: ");
    while(scanf("%d",&input)==1)
    {
        if (n==capacity)
        {
            capacity*=2;
            arr=(int*)realloc(arr,capacity*sizeof(int));
        }
        arr[n++]=input;
    }
    int *array=(int*)malloc(n*sizeof(int));
    int *temp=(int*)malloc(n*sizeof(int));
    int j;
    int pr=1;
    int pro=1;
    int l;
    int c;
    for(i=0;i<n;i++)
    {
      for(j=i;j<n;j++)
      {
           c=0;
           pr=1;
          for(int k=i;k<=j;k++)
          {
              pr*=arr[k];
              temp[c++]=arr[k];
          }
           if(pr>pro)
      {
          pro=pr;
          l=c;
          for(int x=0;x<c;x++)
          {
              array[x]=temp[x];
          }
      }
      }

    }
    printf("LARGEST PRODUCT: %d\nSubarray for largest product: ",pro);
    for(i=0;i<l;i++)
    {
        printf("%d ",array[i]);
    }
}
