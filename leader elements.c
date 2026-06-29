#include<stdio.h>
#include<stdlib.h>
int main()
{   printf("//NOTE:Give a FULL STOP after finishing giving inputs//\n\nENTER ARRAY: ");
//ARRAY

    int n=0;
    int capacity=1;
    int *arr=(int*)malloc(capacity*sizeof(int));
    int input;
    while (scanf("%d",&input)==1)
    {
        if (n==capacity)
        { capacity*=2;
           arr=(int*)realloc(arr,capacity*sizeof(int));
        }
        arr[n]=input;
        n++;
    }
    printf("LEADER ELEMENTS: ");
    int found;
for(int i=0;i<n;i++)
{
    int found=1;
    for(int j=i+1;j<n;j++)
    {
        if(arr[i]<arr[j])
        {
            found=0;
            break;
        }
    }
    if(found==1)
    {
        printf("%d ",arr[i]);
    }
}
free(arr);
}

