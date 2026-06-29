#include<stdio.h>
#include<stdlib.h>
int comp(const void*a,const void*b)
{
    return(*(int*)a-*(int*)b);
}
void merge(int arr[],int arr1[],int arr2[],int n1,int n2)
{
    int i=0;int j=0;int k=0;
    while(i<n1&&j<n2)
    {
        if(arr1[i]>=arr2[j])
        {
            arr[k++]=arr2[j++];
        }
        else
        {
            arr[k++]=arr1[i++];
        }
    }
    while(i<n1)
    {
        arr[k++]=arr1[i++];
    }
    while(j<n2)
    {
        arr[k++]=arr2[j++];
    }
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
qsort(arr1,n1,sizeof(int),comp);
qsort(arr2,n2,sizeof(int),comp);
int c=n1+n2;
int arr[c],i;
merge(arr,arr1,arr2,n1,n2);
for(i=0;i<c;i++)
{
    printf("%d ",arr[i]);
}


}

