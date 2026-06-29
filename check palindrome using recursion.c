#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
void filter(char*str,char*output)
{
    int i=0;int j=0;
    while(str[i]!='\0')
    {
        if(isalnum(str[i]))
        {
            output[j++]=str[i];
        }
        i++;
    }
    output[j]='\0';
}
//PALINDROME CHECKING FUNCTION
int pal(char*output,int i,int n)
{
   if(i==n/2)
   {
       return 1;
   }
   else
   {
       if(output[i]==output[n-i-1])
       {
           return pal(output,i+1,n);
       }
       else{return 0;}
   }

}

int main()

{   printf("NOTE:Give / while finishing giving input\n\nEnter: ");
    int count=0;
    int capacity=1;
    char *str=(char*)malloc(capacity*sizeof(char));
    int input;
    while((input=getchar())!='/')
    {
        if(count==capacity)
        { capacity=2*capacity;
            str=(char*)realloc(str,capacity*sizeof(char));
        }
        str[count++]=input;

    }
    str[count]='\0';
    while(getchar()!='\n');
    char *output=(char*)malloc(capacity*sizeof(char));
    filter(str,output);
    int n=strlen(output);
    int x=pal(output,0,n);
    if (x==1)
    {
        printf("A PALINDROME!!!");
    }
    else
    {
        printf("NOT A PALINDROME!!!");
    }
    free(str);
    free(output);
    printf("\n\n");

}
