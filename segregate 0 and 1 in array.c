#include<stdio.h>
#include<stdlib.h>
void seg(int arr[],int count)
{
    int left=0;
    int right=count-1;
    while(left<=right)
    {
       if(arr[left]==0)
       {
           left++;
       }
       else if(arr[right]==1)
       {
           right--;
       }
       else if(arr[left]==1&&arr[right]==0)
       {
           int temp;
           temp=arr[left];
           arr[left]=arr[right];
           arr[right]=temp;
           left++;
           right--;

       }
    }
}
int main()
{
    printf("NOTE:Give // when you finish giving the inputs\nFUNCTION FOR COUNTING AVERAGE\n\n\nENTER:");
    int capacity;
    int *arr=(int*)malloc(capacity*sizeof(int));
    int count=0;
    int input;
    capacity=2;
    while(scanf("%d",&input)==1)
    {
        if(capacity==count)
        {
            arr=(int*)realloc(arr,capacity*2*sizeof(int));
        }
        arr[count]=input;
        count++;}
        int i;
        seg(arr,count);
        printf("REFINED ARRAY: ");
        for(i=0;i<count;i++)
        {
            printf("%d ",arr[i]);
        }
        printf("\n\n");
        free(arr);

}
