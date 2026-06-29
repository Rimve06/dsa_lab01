#include<stdio.h>
int power(int n,int i)
{ int p;
    if(i==0)
    {
        return 1;
    }
    else
    {
        return n*power(n,i-1);
    }
}
int main()
{
    printf("ENTER  NUMBER: ");
    int n;
    scanf("%d",&n);
    int p;
    printf("POWER : ");
    scanf("%d",&p);
    int i=p;
    int r=power(n,i);
    printf("RESULT: %d",r);

}
