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
{   printf("Enter: ");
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
    int n=strlen(output);
    int i;
    for(i=0;i<n;i++)
    {
        char l=output[i];int x=l-'a'+1;int y=l-'A'+1;
        if(isdigit(l)){ printf("%c is digit\n",l); }
     else if(islower(l)){printf("POSITION of %c: %d\n",l,x) ; }
     else if(isupper(l)){printf("POSITION of %c: %d\n",l,y) ; }
    }

    free(str);
    free(output);
    return 1;

}
