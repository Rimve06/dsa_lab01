#include<stdio.h>
#include<stdlib.h>
int main()
{   printf("NOTE:Give // STOP after finishing giving inputs\n\nENTER ARRAY : ");
//ARRAY

    int i,n=0;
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
    printf("ORIGINAL ARRAY: ");
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    int  r;
    printf("\nEnter the ELEMENT you want to REMOVE: ");
    scanf("%d",&r);
    int j;
    for(i=0;i<n;i++)
    {
        if(arr[i]==r)
        {
            for(j=i;j<n-1;j++)
            {
                arr[j]=arr[j+1];
            }
            n--;
            i--;
        }
    }
    printf("REFINED ARRAY : ");
     for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n\n");
    free(arr);
}
