#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
void per(char str[],int c,int k)
{
    for(int i=0;i<pow(2,c);i++)
    {
        int count=0;
        for(int j=0;j<c;j++)
        {
            if(i&1<<j)
            {
                count++;
            }
        }
        if(count==k)
        {
            for(int j=0;j<c;j++)
            {
                if(i&1<<j)
                {
                    printf("%c",str[j]);
                }
            }
            printf("\n");
        }
    }
}
int main()
{
    int c=0;
    int cap=1;
    char*str=(char*)malloc(sizeof(char)*cap);
    char input;
    while((input=getchar())!='/')
    {
        if(c==cap)
        {
            cap*=2;
            str=(char*)realloc(str,cap*sizeof(char));

        }
        str[c++]=input;
    }
    str[c]='\0';
    int k;
    for(k=1;k<=c;k++){
    printf("For combination size: %d\n",k);
    per(str,c,k);}

}
