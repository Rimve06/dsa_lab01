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
    while (getchar() != '\n');
    int count;
    printf("value of N for left rotation: ");
    scanf("%d",&count);
    //ROTATION ALGORITHM
    int array[n];
    int i;
    for (i=0;i<n;i++)
    {
     if (i<count)
     {
         array[i]=arr[i+n-count];
     }
     else
     {
         array[i]=arr[i-count];
     }
    }
     //PRINT
   printf("RIGHT ROTATED ARRAY BY N POSITION: ");
  for (i=0;i<n;i++)
  {
      printf("%d ",array[i]);
  }
  printf("\n\n");
  free(arr);
}
