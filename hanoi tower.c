#include<stdio.h>
#include<stdlib.h>
void move(char src,char des,int n,int*m)
{ (*m)++;
    printf("move disk no: %d from %c to %c \n",n,src,des);
}
void hanoi(char src, char aux, char des,int n,int*m)
{
    if(n==1)
    {
        move(src,des,n,m);
        return;
    }
     hanoi(src,des,aux,n-1,m);
    move(src,des,n,m);
    hanoi(aux,src,des,n-1,m);
}
int main()
{
    printf("Enter the number of disks: ");
    int n;
    scanf("%d",&n);
    int m=0;
    hanoi('A','C','B',n,&m);
    printf("NEEDED MOVES:%d\n\n",m);

}
