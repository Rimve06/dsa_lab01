#include<stdio.h>
int fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main()
{
    printf("ENTER the nTh position of fibonacci:");
    int x;
    scanf("%d",&x);
    int n=x-1;
    int f=fibonacci(n);
    printf("FIBONACCI OF %d POSITION = %d\n\n",x,f);


}
