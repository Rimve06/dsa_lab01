#include<stdio.h>
#include<stdlib.h>
int main()
{   printf("//NOTE:Give a FULL STOP after finishing giving inputs//\n\nENTER ARRAY : ");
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
    //ALGORITHM
   for (int i=0;i<n;i++)//loop to go over all elements
   {
    for(int j=i+1;j<n;j++)//to compare all elememts
    {
        if(arr[i]==arr[j])
        {
            for(int k=0;k<n-1;k++)
            {
                arr[k]=arr[k+1];//to move by one element if duplicate found
            }
            n--;
            j--;
        }
    }
   }
   printf("Array after removing duplicates: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
free (arr);
    return 0;

}
