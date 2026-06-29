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
    int i=0;
    for(i=0;i<count/2;i++)
    {
        char temp[2];
        temp[1]='\0';
        temp[0]=str[i];
        str[i]=str[count-1-i];
        str[count-1-i]=temp[0];
    }
    printf("REVERSED STRING: %s\n\n",str);

}
