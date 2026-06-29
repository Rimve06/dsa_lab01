#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
int main()

{   printf("NOTE:Give a // while finishing giving input\n\nEnter: ");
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
     while (getchar() != '\n');
     char target[100];
     printf("Enter the word to search: ");
    scanf("%99s", target);
    char*p=strtok(str," ");
    int n=0;
    while(p!=NULL)
    { n++;
    if (strcmp(target,p)==0)
    {
        printf("%s : WORD FOUND!!!  WORD FOUND AT %d \n",target,n);
    }
    p=strtok(NULL," ");
    }
    if (n == 0) {
        printf("%s : WORD NOT FOUND\n", target);
    }
    printf("\n\n");

    // Free allocated memory
    free(str);

}
