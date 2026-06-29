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
   for (i=0;i<c-1;i++)
   {
       for (j=0;j<c-1-i;j++)
       {
           if (arr[j]>arr[j+1])
           {
               int temp =arr[j];
               arr[j]=arr[j+1];
               arr[j+1]=temp;
           }
       }
   }


     printf("SORTED ARRAY: ");
     for(i=0;i<c;i++)
     {
        printf("%d ",arr[i]);
     }
     free(arr);
}
