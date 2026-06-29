#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
    int lr;
    int hr;
    printf("Enter lower range value:");
    scanf("%d",&lr);
    printf("Enter higher range value:");
    scanf("%d",&hr);
    int n=hr-lr;
    int arr[n+1];
    int i;
    int sum=0;
    for(i=0;i<n+1;i++)
    {
        arr[i]=lr+i;
    }
    printf("\nARMSTRONG NUMBERS: ");

   for(i=0;i<n+1;i++)
   {int num=arr[i];
   int ornum=num;
      //COUNT DIGITS OF EACH ARRAY ELEMENTS
      int c=0;
      int cap=1;
      int *temp=(int*)malloc(cap*sizeof(int));
      while(num>0)
      { int z=num%10;
          num=num/10;

          if (c==cap)
          {   cap*=2;
              temp=(int*)realloc(temp,cap*sizeof(int));
              }
              temp[c]=z;
              c++;
              }
              num=ornum;
              sum=0;
              for( int j=0;j<c;j++)
              { int p=temp[j];
                  sum+=round(pow(p,c));
              }
              free(temp);
              if (ornum==sum)
              {
                  printf("%d ",num);
              }

       }
       printf("\n\n");

}
