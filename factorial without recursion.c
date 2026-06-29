#include<stdio.h>
int main()
{
    printf("Enter :");
    int n;
    scanf("%d",&n);
    int i;int f,arr[n];
  for(i=0;i<n;i++)
  {
      arr[i]=n-i;
  }
   f=1;
   for (i=0;i<n;i++)
   {
       f*=arr[i];
   }
      printf("FACTORIAL OF %d = %d\n\n",n,f);
}
