#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int main()
{
    printf("Enter: ");
    int n;
    scanf("%d",&n);
    int i,c=0;
    int cap=1;
    int *arr=(int*)malloc(cap*sizeof(int));
    int z=round(sqrt(n));
    for (i=1;i<=z;i++)
    {
        if (c==cap)
        {
            cap*=2;
            arr=(int*)realloc(arr,cap*sizeof(int));
        }
        if (n%i==0){
        arr[c]=i;
        c++;}
    }
    int co=0;
    int capacity=1;
    int *array=(int*)malloc(capacity*sizeof(int));
    for (i=0;i<c;i++)
    { if(co==capacity)
    {
        capacity*=2;
        array=(int*)realloc(array,capacity*sizeof(int));
    }
       array[i] =n/arr[i];
       co++;
    }
    for(i=0;i<c;i++)
    {  if (arr[i]==array[i])
    {
        continue;
    }
        printf("%d %d ",arr[i],array[i]);
    }
    int root =sqrt(n);
    int sum=0;
    if (root*root==n)
    { sum+=root;
        printf("%d",root);
    }
     for(i=0;i<c;i++)
    {  if (arr[i]==array[i])
    {
        continue;
    }
        sum+=arr[i]+array[i];
    }
    printf("\nsum:%d",sum);
    if(sum-n==n)
    {
        printf("\n%d : A PERFECT NUMBER!!!",n);
    }
    else
    {
        printf("\nNOT A PERFECT NUMBER.");
    }
    free(arr);
    free(array);
    printf("\n\n");
}
