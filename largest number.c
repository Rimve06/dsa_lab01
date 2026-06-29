#include<stdio.h>
int main()
{
    printf("Enter the element's number:\t");
    int e;
    scanf("%d",&e);
    printf("Enter the number's set:\t");
    int i; double s[e],l;
    for (i=0;i<e;i++)
    {
        scanf("%lf",&s[i]);
    }
    l=s[0];
    for (i=0;i<e;i++)
     {
         if (s[i]>l)
         {
             l=s[i];
         }
     }
     printf("\n\n0UTPUT:\tLargest number in the set= %.3lf\n\n\n\n\n\n",l);


}
