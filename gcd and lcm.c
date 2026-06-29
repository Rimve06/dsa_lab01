#include<stdio.h>
#include<stdlib.h>
int gcd(int a,int b)
{
    if (b==0){return a;}
    else
    {
        while (b!=0)
        {
        return gcd(b,a%b);
            }
    }
}
int lcm(int a,int b)
{
    return (a*b)/gcd(a,b);
}
int main()
{   printf("//NOTE:Give a FULL STOP after finishing giving inputs//\n\nENTER: ");
    int n=0;
    int capacity=2;
    int *arr=(int*)malloc(capacity*sizeof(int));
    int input;
    while (scanf("%d",&input))
    {
        if (n==capacity)
        {
           arr=(int*)realloc(arr,capacity*2*sizeof(int));
        }
        arr[n]=input;
        n++;
    }
    int i,a,b,g;
    g=arr[0];int l=arr[0];
    for (i=1;i<n;i++)
    {
        a=g;
        b=arr[i];
        g=gcd(a,b);
        l=lcm(l,b);
        }
    printf("G.C.D= %d\nL.C.M= %d",g,l);
    free(arr);}
