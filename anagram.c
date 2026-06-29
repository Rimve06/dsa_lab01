#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int filter(const void *a, const void *b) {
    const char *char_a = (const char *)a;
    const char *char_b = (const char *)b;
    return (*char_a - *char_b);
}
int main()
{
    int count=0;
    int capacity=1;
    printf("NOTE:REMEMBER TO GIVE // AFTER FINISHING GIVING INPUTS\n\nENTER ORIGINAL WORD:");
    char *str=(char*)malloc(capacity*sizeof(char));
    char input;
    while ((input=getchar())!='/')
    {
        if (count==capacity)
        {
            str=(char*)realloc(str,capacity*2*sizeof(char));
        }
        str[count++]=input;
    }
    str[count]='\0';
      while (getchar() != '\n');
    char *an=(char*)malloc((count+10)*sizeof(char));
    printf("ENTER TO CHECK ANAGRAM OR NOT: ");
    scanf("%s",an);

    int n1=strlen(str);
    int n2=strlen(an);
    qsort(str,n1,sizeof(char),filter);
    qsort(an,n2,sizeof(char),filter);
    if (n1==n2)
    {
        if(strcmp(str,an)==0){
            printf("\nANAGRAM!!!");}
        else
        {
            printf("\nNOT AN ANAGRAM!!!");
        }
    }
    else
    {
        printf("\nNOT AN ANAGRAM!!!");
    }
    printf("\n\n");

free(str);
free(an);

}
