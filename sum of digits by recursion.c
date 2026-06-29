#include<stdio.h>
#include<stdlib.h>
double sum(double* arr,int i,int count)
{
    if (i==count){return 0;}
    else
    {
      return arr[i]+sum(arr,i+1,count);
    }
}

int main()
{
    printf("NOTE:Give a // when you finish giving the inputs\nFUNCTION FOR COUNTING SUM\n\n\nENTER:");
    int capacity;double *arr=(double*)malloc(capacity*sizeof(double));
    int count=0;
    double input;
    capacity=1;
    while(scanf("%lf",&input)==1)
    {
        if(capacity==count)
        {
            arr=(double*)realloc(arr,capacity*2*sizeof(double));
        }
        arr[count]=input;
        count++;}
        int i=0;
        double total=sum(arr,i,count);
        printf("SUM OF DIGITS: %lf\n\n",total);
        free (arr);
}

