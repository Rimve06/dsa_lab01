#include<stdio.h>
int main()
{
    printf("//NOTE:Enter any number to know about it's specifications//\n\nENTER:\t" );
    float n;
    if (scanf("%f",&n)==1)
    {printf("\tREAL NUMBER");
    if (n==(int)n){
    printf("\n\tINTEGER");
    int num=(int)n;
    int z=num%2;
    if (n>=0){printf("\n\tWHOLE NUMBER");}
    if(n>0){printf("\n\tNATURAL NUMBER\n\tPOSITIVE NUMBER");}
    if(z==0){printf("\n\tEVEN NUMBER");}
    else {printf("\n\tODD NUMBER");}
    if (n<0){printf("\n\tNEGATIVE NUMBER");}
}else
{
    {printf("\n\tNON INTEGER NUMBER");}
}}
     printf("\n\n");

    }
