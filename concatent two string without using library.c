#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()

{   printf("//NOTE:Give a fullstop while finishing giving input//\n\nENTER STR1: ");
    int count1=0;
    int capacity1=1;
    char *str1=(char*)malloc(capacity1*sizeof(char));
    int input1;
    while((input1=getchar())!='.')
    {
        if(count1==capacity1)
        { capacity1=2*capacity1;
            str1=(char*)realloc(str1,capacity1*sizeof(char));
        }
        str1[count1++]=input1;

    }
    str1[count1]='\0';
    printf("ENTER STR2 :");
    int count2=0;
    int capacity2=1;
    char *str2=(char*)malloc(capacity2*sizeof(char));
    int i,input2;
    while((input2=getchar())!='.')
    {
        if(count2==capacity2)
        { capacity2=2*capacity2;
            str2=(char*)realloc(str2,capacity2*sizeof(char));
        }
        str2[count2++]=input2;

    }
    str2[count2]='\0';
    int y=strlen(str2)+strlen(str1);
    char*str=(char*)malloc((y+2)*sizeof(char));
    int j=0;
    for(i=0;i<count1;i++)
    {
        str[j++]=str1[i];
    }
     for(i=0;i<count2;i++)
    {
        str[j++]=str2[i];
    }
    str[j] = '\0';

    printf("Concatenated String: \n%s\n", str);

    // Free allocated memory
    free(str1);
    free(str2);
    free(str);

    return 0;
}
