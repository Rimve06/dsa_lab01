#include<stdio.h>
#include<stdlib.h>
int main()
{   printf("NOTE:Give // after finishing giving inputs\n\nENTER ARRAY : ");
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
    while (getchar() != '\n');
    int i,j;
    int found=1;
    printf("LEADER ELEMNETS: ");
    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        { found=1;
            if (arr[i]<=arr[j])
               {
                  found=0;
                  break;
               }
        }
        if(found==1||i==n-1)
        {
            printf("%d ",arr[i]);
        }
    }
    free(arr);
    printf("\n\n");
}
