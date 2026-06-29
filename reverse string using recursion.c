#include<stdio.h>
#include<string.h>
#include<stdlib.h>
//REVERSE ALGORITHM
void rev(char str[],int count,int n)
{
  if (n>=count/2) {return ;}
  else
  {  char temp[2];
        temp[1]='\0';
        temp[0]=str[n];
        str[n]=str[count-1-n];
        str[count-1-n]=temp[0];
         rev(str,count,n+1);
  }
}

int main()
{
    int count=0;
    int capacity=1;
    printf("NOTE:REMEMBER TO GIVE // AFTER FINISHING GIVING INPUTS\n\nENTER:");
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
    int n=0;
    rev(str,count,n);
    printf("REVERSED STRING:%s/",str);

 free (str);
}
