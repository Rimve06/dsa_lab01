#include<stdio.h>
#include<math.h>
int main()
{
    int x;
    printf("Enter:");
    scanf("%d",&x);
    int found=0;
    for(int i=2;i<=(int)sqrt(x);i++)
    {
        if(x%i==0)
        {
            found=1;
            break;
        }
    }
    if(found==1)
    {
        printf("0");
    }
    else{printf("1");}

}
