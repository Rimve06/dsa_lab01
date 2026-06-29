#include<stdio.h>
#include<math.h>
double factorial(int n)
{
    if(n==0)
        return 1;
    else
    {
       return (n*factorial(n-1));

    }
}
double fx(int x,int n,double sum)
{
     double term=pow(-1.0,(double)(n))*pow(x,(double)(2*n+1))/factorial(2*n+1);
     sum+=term;
   if(fabs(term) < pow(10,-6))
   {
       return sum;
   }
   else
   {

      return fx(x,n+1,sum) ;
   }
}
int main()
{
    int x;
    scanf("%d",&x);
    int n=0;
    double sum=0.0;
    sum=fx(x,n,sum);
    printf("%lf",sum);

}
