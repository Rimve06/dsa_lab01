#include<stdio.h>
#include<string.h>
int main()
{
    char arr[1000];
    scanf("%s",&arr);
    int x=strlen(arr);
   for(int i=0;i<x;i++)
   {
       arr[i]=arr[i]-'a'+'A';

   }
   for(int i=0;i<x;i++)
   {
       printf("%c",arr[i]);
   }
}
