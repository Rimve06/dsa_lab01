#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>
int main()
{   printf("//NOTE:Give a FULLSTOP after finishing giving the number//\n\nEnter: ");
    int count=0;
    int capacity=1;
    char *str=(char*)malloc(capacity*sizeof(char));
    char input;
    while((input=getchar())!='.')
    {
        if(count==capacity)
        { capacity=2*capacity;
            str=(char*)realloc(str,capacity*sizeof(char));
        }
        str[count++]=input;

    }
    str[count]='\0';
    int y=atoi(str);
    int i,n=count,arr[n];
    for (i=0;i<n;i++)
    {
      arr[i]=str[i]-'0';
    }
    int sum=0;
    for (i=0;i<n;i++)
    {
        int x=arr[i];
        sum+=(int)ceil(pow(x,n));
    }
    if(sum==y)
    {
        printf("%d is AN ARMSTRONG NUMBER!!!",y);
    }
    else {printf("%d:NOT AN ARMSTRONG!!!",y);}
    printf("\n\n");
    free(str);
  }
