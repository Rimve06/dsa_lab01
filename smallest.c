#include<stdio.h>
#include<stdlib.h>
int main()
{
    int count=0;
    int capacity=1;
    int*arr=(int*)malloc(sizeof(int)*capacity);
    int input;
    printf("ENTER:");
    while(scanf("%d",&input)==1)
    {
        if (count==capacity)
        {
          arr=(int*)realloc(arr,sizeof(int)*2*capacity);
        }
        arr[count++]=input;
    }
   int i,smallest=arr[0];
   for(i=1;i<count;i++)
   {
       if (smallest>arr[i])
        smallest =arr[i];
   }
   printf("SMALLEST: %d\n\n",smallest);
}

