#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
void filter(char*str,char*output)
{
  int i=0,j=0;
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
    filter(str, output);
    int i,n=strlen(output);
    printf("%s\n",output);
    int found=0;

        for(i=0;i<n/2;i++)
        {
            if(output[i]==output[n-i-1])
            {
             found=1;
            }
        }
        if (found==1){ printf("OUTPUT: A PALINDROME!!!\n\n") ; }
        else { printf("OUUTPUT: NOT A PALINDROME!!!\n\n"); }
    }
