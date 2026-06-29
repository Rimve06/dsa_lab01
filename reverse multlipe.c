#include<stdio.h>
int main()
{
    int n,m;
    printf("Enter n: ");
    scanf("%d",&n);
    printf("Enter m: ");
    scanf("%d",&m);
    printf("Reverse multiples:\n");
    for(int i=n;i>=1;i--)
    {
        if(i%m==0)
        {
            printf("%d\n",i);
        }
    }

}
