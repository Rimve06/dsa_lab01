#include<stdio.h>
void exchange(int*a,int*b)
{
    *a=*a+*b;
    *b=*a-*b;
    *a=*a-*b;


}
int main()
{
    int  a,b;
    scanf("%d %d",&a,&b);
    exchange(&a,&b);
printf("a=%d,b=%d",a,b);

}
