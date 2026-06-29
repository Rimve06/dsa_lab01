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
    char vowel[15]="aouieAIOEU";
    int n=strlen(output);
    char*s=(char*)malloc((n+1)*sizeof(char));
    int i=0,j=0;
    for (i = 0; i < n; i++)
    {
       if(strchr(vowel,output[i]))
       {
          s[j++] =output[i];
       }
    }
    s[j]='\0';
    int x=strlen(s);
    printf("\nNUMBER OF VOWELS=%d\nNUMBER OF CONSONANTS=%d\n\n",x,n-x);

}
