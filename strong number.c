#include<stdio.h>
#include<stdlib.h>
int factorial(int n)
{
    if(n==0)
    {
        return 1;
    }
    else
    {
        return n*factorial(n-1);
    }
}
int main()
{
    int n;
    printf("Enter: ");
    scanf("%d",&n);
    int orn=n;
    int i,c=0;
    int cap=1;
    int*arr=(int*)malloc(cap*sizeof(int));
    while(n>0)
    {
       if(c==cap)
       {
           cap*=2;
           arr=(int*)realloc(arr,cap*sizeof(int));
       }
       int z=n%10;
       n=n/10;
       arr[c++]=z;
    }
    n=orn;
    int sum=0;
    for(i=0;i<c;i++)
    {
      int x=arr[i];
      int f=factorial(x);
      sum+=f;

    }
    if (sum==orn)
    {
        printf("A STRONG NUMBER!!!\n\n");
    }
    else
    {
        printf("NOT A STRONG NUMBER.\n\n");
    }
    free (arr);

}
