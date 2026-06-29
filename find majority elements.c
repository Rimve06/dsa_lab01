#include<stdio.h>
#include<ctype.h>
#include<string.h>
#include<stdlib.h>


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
    while(getchar()!='\n');
    int arr[256]={0};
    int i;
    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]!=' ')
        {
            arr[(unsigned char)str[i]]++;
        }
    }
    int l=arr[0];
    char c;
    for(i=1;i<256;i++)
    {
       if (arr[i]>l)
       {
           l=arr[i];
           c = (char)i;
       }
    }

    printf("MAJORITY ELEMENT: %c - found %d times\n\n",c,l);

}
