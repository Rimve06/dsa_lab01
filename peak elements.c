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
    printf("PEAK ELEMENNTS: ");
    for(int i=0;i<n;i++)
    { if(i==0&&arr[i]>arr[i+1])
    {
     printf("%d ",arr[i]);
    }
     if(i==n-1&&arr[i]>arr[i-1])
    {
     printf("%d ",arr[i]);
    }
        if(arr[i]>=arr[i-1]&&arr[i]>=arr[i+1])
        {
            printf("%d ",arr[i]);
        }
    }

}
