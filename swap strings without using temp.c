#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
int main()

{   printf("NOTE:Give // while finishing giving input\n\nEnter: ");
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
   char output[count+1];
    for (int i=0;i<count;i++)
    {
        output[i]=str[i];
    }
    output[count]='\0';
    printf("OUTPUT STRING:%s",output);
    free(str);
}
