/*#include<stdio.h>
int sum(int arr[],int n)
{
    if(n==0)
    {
        return 0;
    }
    return arr[n-1]+sum(arr,n-1);
}
int main()
{
    int arr[5]={1,2,3,4,5};
    printf("%d",sum(arr,5));

}*/
/*//factorial
#include<stdio.h>
int factorial(int n)
{
    if(n==0||n==1)
    {
        return 1;
    }
    return n*factorial(n-1);
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",factorial(n));
}*/
#include<stdio.h>
int findmin(int arr[],int n,int min)
{
    if(n==0)
    {
        return min;
    }
    if(min>arr[n-1])
    {
        min=arr[n-1];
    }
    return findmin(arr,n-1,min);
}
int main()
{
    int arr[5]={1,3,4,5,6};
    int min=arr[0];
    printf("%d",findmin(arr,5,min));
}
