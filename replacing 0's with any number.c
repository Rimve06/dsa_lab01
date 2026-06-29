#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
    int n=0;
    int capacity=1;
    double input,x;
    printf("Give a FULL STOP after you finish giving inputs\n\nENTER: ");
    double*arr=(double*)malloc(capacity*sizeof(double));
    while(scanf("%lf",&input)==1)
    {  if (n==capacity){
        arr=(double*)realloc(arr,capacity*2*sizeof(double));}
        arr[n]=input;
        n++;
    }
    printf("Enter the NUMBER with which you want to REPLACE with 0:");
    scanf("%lf",&x);
    printf("REPLACED VALUE:");
    int i;

for (i=0;i<n;i++)
{ double N=arr[i],ans; while (N != 0) {
        // Condition to change value
        if (N % 10 == 0)
            ans = ans + x * pow(10, i);
        else
            ans = ans + (N % 10) * pow(10, i);

        N = N / 10;
        i++;
}}
for (i=0;i<n;i++){  printf("%.2lf ",arr[i]);  }

}
