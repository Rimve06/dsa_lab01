#include<stdio.h>
#include<stdlib.h>
int sort(const void *a,const void *b)
{
    return (*(int*)a-*(int*)b);
}
int search(int arr[], int n, int target)
{ int low=0;
  int high=n-1;
  int found=0;

  while(low<=high)
  {  int mid=low + (high - low) / 2;
      if (arr[mid]==target)
      { found=1;
          return mid;
      }
      else if (arr[mid]>target)
      {
          high=mid-1;
      }
      else {low=mid+1;}
  }
  return -1;

}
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
    qsort(arr,n,sizeof(int),sort);
    printf("SORTED SET: ");
    for (i=0;i<n;i++)
    {
    printf("%d ",arr[i]);}
    while (getchar() != '\n' );
    int target;
    printf("\nTARGET: ");
    scanf("%d",&target);
    int count=search(arr,n,target);
    if (count>=0)
    {
    printf("\nTARGET %d FOUND!!! AT POSITION %d",target,count+1);}
    if (count <0)
    {
        printf("\nNOT FOUND!!!");
    }
}
