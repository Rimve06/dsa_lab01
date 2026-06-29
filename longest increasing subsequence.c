#include<stdio.h>
#include<stdlib.h>
#include<math.h>
void check(int temp[], int n, int *maxn, int max[]);
void sub(int arr[],int*maxn,int c,int max[])
{
    int cap=1;
    int *temp=(int*)malloc(cap*sizeof(int));
   for(int i=0;i<(int)pow(2,c);i++)
   { int n=0;
       for(int j=0;j<c;j++)
       {
           if((i&1<<j))
           {
               if(n==cap)
               {
                 cap*=2;
                 temp=(int*)realloc(temp,cap*sizeof(int));
               }
               temp[n++]=arr[j];
           }
       }
      check(temp, n, maxn, max);
   }
}
void check(int temp[], int n, int *maxn, int max[])
{ int found=1;
int i;
    for( i=0;i<n-1;i++)
    {
       if(temp[i]>temp[i+1])
       { found=0;
           break;
       }
    }
       if(found==1&&n>*maxn)
        {
           *maxn=n;

            for(i=0;i<*maxn;i++)
            {
                max[i]=temp[i];
            }
        }
}

int main()
{
    int c=0;
    int cap=1;
    int  input;
    printf("Enter: ");
    int *arr=(int*)malloc(cap*sizeof(int));
    while(scanf("%d",&input)==1)
    {
        if (c==cap)
        {
            cap*=2;
            arr=(int*)realloc(arr,cap*sizeof(int));
        }
        arr[c++]=input;
    }
   int maxn=0;
   int *max=(int*)malloc(c*sizeof(int));
   sub(arr,&maxn,c,max);
   printf("LONGEST INCREASING SUBSEQUENCE: ");
   for(int i=0;i<maxn;i++)
   {
       printf("%d ",max[i]);
   }

}
