#include<stdio.h>
int main()
{
printf("\\\\Note:Remember to add space before every single element's declaration\\\\");
printf("\n\nenter the element's number:\t");
int e;
scanf("%d",&e);
if (e>0)
{
    printf("enter the set:\t");
    int i,s[e];
    for (i=0;i<e;i++)
    {
        scanf("%d",&s[i]);
    }
printf("enter the positions you want to change:\t");
int x,y;
    scanf("%d %d",&x,&y);
    printf("\n\n\nbefore swap:\t");
for (i=0;i<e;i++)
{
    printf(" %d",s[i]);
}
printf("\nafter swap:\t");
int temp;
temp=s[x-1],
s[x-1]=s[y-1],
s[y-1]=temp;
for (i=0;i<e;i++)
{
    printf(" %d",s[i]);
}
}













}
