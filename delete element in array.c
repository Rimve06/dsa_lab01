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
    printf("Enter element: ");
    int e;
    scanf("%d",&e);
    int p;
    printf("POSITION of the element in array: ");
    scanf("%d",&p);
    int i;
    int *out=(int*)malloc((n)*sizeof(int));
   int pos=p-1;
    for(i=0;i<n;i++)
    {  if (i == pos) {
            // Skip the element at position pos
            continue;}
      else  if(i<pos)
        {
           out[i] =arr[i];
        }
        else
        {
            out[i-1]=arr[i];
        }


    }
    printf("NEW ARRAY: ");
     for(i=0;i<n-1;i++)
    {
        printf("%d ",out[i]);
    }
    printf("\n\n");
    free(arr);
    free(out);

}
