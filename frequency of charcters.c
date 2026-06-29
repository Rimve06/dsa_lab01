#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
//FILTER OUT THE SPACES AND ANY OTHER ELEMNTS EXCEPT NUMERICLES AND LETTERS
void filter(char*str,char*output)
{
    int i=0,j=0;
    while(str[i]!='\0')
    {
        if (isalnum(str[i]))
        {
            output[j++]=str[i];
        }
        i++;
    }
    output[j]='\0';
}
//SORTING
int comp(const void *a, const void *b)

{
   return (*(char*)a-*(char*)b) ;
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
    int i=0;
    char *output=(char*)malloc((count+1)*sizeof(char));
    filter(str,output);
    int n=strlen(output);
    //SORT
    qsort(output,n,sizeof(char),comp);i

     // OCCURRENCES
    while (i < n) {
        int occ = 1;
        while (i < n - 1 && output[i] == output[i + 1]) {
            occ++;
            i++;
        }
        printf("%c occurs %d times\n", output[i], occ);
        i++;
    }
    free(str);
    free(output);
    return 0;



    }
