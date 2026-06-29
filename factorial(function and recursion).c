#include<stdio.h>
int factorial(n)
{
if (n==1||n==0){return 1;}
else{return n*factorial(n-1);};}
int main()
{int n;
    printf("Enter the number for FACTORIAL output:\t");
    scanf("%d",&n);
    int fact=factorial(n);
    printf("FACTORIAL OF %d= %d",n,fact);
}

