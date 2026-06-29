#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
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
    char*p=strtok(str," ");
    char token[count];
    int n=0;;
    while(p!='\0')
    {  n++;
        p= strtok(NULL, " ");
    }

    printf("%d WORDS FOUND!!!\n\n",n);
}
