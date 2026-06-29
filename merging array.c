#include<stdio.h>
#include<stdlib.h>
int comp(const void*a,const void*b)
{
    return(*(int*)a-*(int*)b);
}

int main()
{   printf("//NOTE:Give a FULL STOP after finishing giving inputs//\n\nENTER ARRAY 1: ");
//ARRAY 1

    int n1=0;
    int capacity1=1;
    int *arr1=(int*)malloc(capacity1*sizeof(int));
    int input1;
    while (scanf("%d",&input1)==1)
    {
        if (n1==capacity1)
        { capacity1*=2;
           arr1=(int*)realloc(arr1,capacity1*sizeof(int));
        }
        arr1[n1]=input1;
        n1++;
    }
    while (getchar() != '\n');
    //ARRAY 2


    printf("ENTER ARRAY 2 :");
 int n2=0;
    int capacity2=1;
    int *arr2=(int*)malloc(capacity2*sizeof(int));
    int input2;
    while (scanf("%d",&input2)==1)
    {
        if (n2==capacity2)
        {capacity2*=2;
           arr2=(int*)realloc(arr2,capacity2*sizeof(int));
        }
        arr2[n2]=input2;
        n2++;
    }
while (getchar() != '\n');

    //MERGING ALGORITHM
     int *arr = (int *)malloc((n1 + n2) * sizeof(int));
     for (int i = 0; i < n1; i++) {
        arr[i] = arr1[i];
    }
    for (int i = 0; i < n2; i++) {
        arr[n1+i] = arr2[i];
    }
    //SORTING
    qsort(arr,n1+n2,sizeof(int),comp);
    //PRINT MERGED
    printf("MERGED ARRAY: ");
    for(int i=0;i<n1+n2;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n\n");
    free(arr);free(arr1);free(arr2);

}
