#include<stdio.h>
void fib(int n,int i,int x,int y)
{
   if(n<i)
    return ;
   else
   {
        printf("%d ", x);
        fib(n, i + 1, y, x + y);
   }
}
int main()
{
    int n;
    scanf("%d",&n);
    fib(n,1,0,1);
}
