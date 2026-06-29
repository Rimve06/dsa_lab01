#include<stdio.h>
int main()
{   printf("Enter the element's number:\t");
int e;
scanf("%d",&e);
    printf("Enter the number's set you want to identify as even or odd:\t");
    int i,s[e];
    for (i=0;i<e;i++){
   for (i=0;i<e;i++)
    { scanf("%d",&s[i]);
        if (s[i]%2==0)
        printf("s[%d]=%d is even\n",i+1,s[i]);
    else {printf("s[%d]=%d is odd\n",i+1,s[i]);}
}printf("\n");}}
