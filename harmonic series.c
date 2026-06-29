#include<stdio.h>
#include<stdlib.h>
int main()
{
    double sum=0.0;
    int n;
    printf("SUM OF HARMONIC SERIES: 1+1/2+1/3+...1/n\nEnter n: ");
    scanf("%d",&n);
    int c=0;
    int i;
    int cap=1;
    double *arr=(double*)malloc(cap*sizeof(double));
    for(i=1;i<=n;i++)
    {
        if(c==cap)
        {
            cap*=2;
            arr=(double*)realloc(arr,cap*sizeof(double));
        }
        double z=1.0/i;
        arr[i-1]=z;
        c++;
    }
    for(i=0;i<c;i++)
    {
       sum+=arr[i];
    }
    printf("SUM OF THE SERIES: %.3lf\n\n",sum);


}
