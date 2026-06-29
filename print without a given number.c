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
    printf("Enter  the ELEMENT you want to REMOVE: ");
    scanf("%d",&r);
    printf("/nFILTERED ARRAY: ");
    for(i=0;i<n;i++)
    {
        if(arr[i]==r)
        {
            continue;
        }
        else{
        printf("%d ",arr[i]);}
    }
}
