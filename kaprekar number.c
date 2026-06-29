#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main()
{
    int n;
    printf("Enter: ");
    scanf("%d",&n);
    int orn=n;
    int i,c=0;
    int cap=1;
    int*arr=(int*)malloc(cap*sizeof(int));
    while(n>0)
    {
       if(c==cap)
       {
           cap*=2;
           arr=(int*)realloc(arr,cap*sizeof(int));
       }
       int z=n%10;
       n=n/10;
       arr[c++]=z;
    }
    n=orn;
    int sq=round(pow(n,2));
    int ors=sq;
    int c1=0;
    int cap1=1;
    int *array=(int*)malloc(cap1*sizeof(int));
    while(sq>0)
    {
        if(c1==cap1)
        {
            cap1*=2;
            array=(int*)realloc(array,cap1*sizeof(int));
        }
        int z=sq%10;
       sq=sq/10;
        array[c1++]=z;
    }
    sq=ors;
    for(i=0;i<c1/2;i++)
    {  int temp =array[i];
        array[i]=array[c1-1-i];
        array[c1-1-i]=temp;
    }
    double sumn1=0;
    for(i=0;i<c1-c;i++)
    {
       int x =array[i];
       sumn1+=x*pow(10,c1-c-1-i);
    }
     double sumn2 = 0;
     int power=c1-c;
    for (i = c1 - c; i < c1; i++) {
        int x = array[i];
        sumn2 += x * pow(10, power);
        power--;
    }
     double sum=(sumn1+sumn2);
   if(sumn1+sumn2==n)
    printf("KEPREKAR NUMBER!!!");
   else{printf("NOT A KEPREKAR NUMBER.");}

}
