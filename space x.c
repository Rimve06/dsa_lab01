#include<stdio.h>
void space(int x)
{
    int i=0;
    while(i<x)
    {
        printf(" ");
        i++;
    }
}
int main()
{
    int x;
    scanf("%d",&x);
    printf("x");
    space(x);
    printf("y");

}
