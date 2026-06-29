#include<stdio.h>
#include<math.h>
#include<complex.h>
int main()
{
    printf("ENTER a:");
    int a,b,c;
    scanf("%d",&a);
     printf("ENTER b:");
    scanf("%d",&b);
    printf("ENTER c:");
    scanf("%d",&c);
    int x;
    double z=((pow(b,2))-4*a*c);
    if (z>=0)
    { double x1;
      x1=(-b+sqrt(z))/(2*a);
      printf("\nx1 = %.3lf\n",x1);
      double x2=(-b-sqrt(z))/(2*a);
      printf("x2 = %.3lf\n",x2);
    }
    if (z<0)
    {
      double complex x1;
      x1=(-b+csqrt(z))/(2*a);
      printf("\nx1 = %.2lf + %2lfi\n",creal(x1),cimag(x1));
      double complex x2=(-b-csqrt(z))/(2*a);
     printf("x2 = %.2lf + %2lfi\n",creal(x2),cimag(x2));
    }
}
