#include<stdio.h>
#include<stdlib.h>
int main()
{
    printf("NOTE:Give // when you finish giving the inputs\nFUNCTION FOR COUNTING AVERAGE\n\n\nENTER:");
    int capacity;double *arr=(double*)malloc(capacity*sizeof(double));
    int count=0;
    double input;
    capacity=2;
    while(scanf("%lf",&input)==1)
    {
        if(capacity==count)
        {
            arr=(double*)realloc(arr,capacity*2*sizeof(double));
        }
        arr[count]=input;
        count++;}
         int i,j;
        int counted[count];
        for(i=0;i<count;i++){
         counted[i]=0;}

        for(i=0;i<count;i++)
        { if (counted[i]==0)
        {
            for(j=i+1;j<count;j++)
            {
                if(arr[i]==arr[j])
                {
                    counted[i]=1;
                    counted[j]=1;
                    printf("%.2lf ",arr[i]);
                    break;

                }
            }
        }

        }
        free(arr);
}
