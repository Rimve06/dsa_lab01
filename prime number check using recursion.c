#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int prime(int n,int z)
{
    if (n%z==0)
    {
        return 0;//NO PRIME
    }
    if (z<=1)
    {
        return 1;//PRIME
    }
    return prime(n,z-1);
}
int main()
{
    printf("ENTER:");
    int n;
    scanf("%d",&n);
    if (n==2)
    {
        printf("PRIME!!!");
         return 0;
    }
   if (n<=1)
   {
      printf("NOT A PRIME!!!\n\n");
   }

   if (n>2){

     int z=ceil(sqrt(n));
     int x=prime(n,z) ;
     if (x==0){
        printf("NOT A PRIME!!!\n\n");
   }
   if (x==1) {
        printf("PRIME!!!\n\n");
   }}
   return 0;
}
