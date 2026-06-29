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
    //C is number's digit count
    //ORN is number input
    int x=round(pow(n,2));
    int orx=x;
    int co=0;
    int cap1=1;
    int*array=(int*)malloc(cap1*sizeof(int));
    while(x>0)
    {
       if(co==cap1)
       {
           cap1*=2;
           array=(int*)realloc(array,cap1*sizeof(int));
       }
       int z=x%10;
       x=x/10;
       array[co++]=z;
    }
    int found=1;
    for(i=0;i<c;i++)
    {
        if(arr[i]!=array[i])
        {
            found=0;
        }
    }
    if(found==1){
    printf("AN AUTOMORPHIC NUMBER!!!\n");}
    else
    {
        printf("NOT AN AUTOMORPHIC NUMBER.\n");
    }
    free(arr);
    free(array);

}
