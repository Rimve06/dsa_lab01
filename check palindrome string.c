#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
void filter(char *str,char *output)
{
    int i=0,j=0;
    while(str[i]!='\0')
    {
       if(isalpha(str[i]))
       {
           output[j++]=str[i];
       }
       i++;
    }
    output[j]='\0';
}
int main()
{   printf("//NOTE:Give a fullstop while finishing giving input//\n\nEnter: ");
    int count=0;
    int capacity=1;
    char *str=(char*)malloc(capacity*sizeof(char));
    int input;
    while((input=getchar())!='.')
    {
        if(count==capacity)
        { capacity=2*capacity;
            str=(char*)realloc(str,capacity*sizeof(char));
        }
        str[count++]=input;

    }
    str[count]='\0';
    char*output=(char*)malloc((count+1)*sizeof(char));
    filter(str,output);
    int n=strlen(output);
    int i,found=0;
    for (i=0;i<n/2;i++)
    {
       if(output[i]!=output[n-1-i])
       {

           found=1;break;
       }
    }
    if (found==0) { printf("%s : A PALINDROME!!!\n\n",str);}
    else if (found==1) { printf("%s : NOT A PALINDROME!!!\n\n",str);}
}
