#include<stdio.h>
int main()
{
    printf("Enter:");
    int x;
    scanf("%d",&x);
    if(x&1)
    {
        printf("Odd");
    }
    else
    {
         printf("Even");
    }
    /* ex:
    x=2=0010
    1=0001
    x&1=0000!=1 so print even*/
    //checking bit at certain position value
    int pos;
    printf("\n Enter:");
    scanf("%d",&pos);
    printf("bin=%d",x&(1<<pos));
    //count the number of binary representation
    int count=0;
    while(x!=0)
    {
       count+=(x&1);
       x>>=1;
    }
     printf("Number of 1s in binary representation: %d\n", count);
}
