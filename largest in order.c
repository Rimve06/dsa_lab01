#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n;
    n=0;
    int capacity;
    capacity=2;
    int *set=(int*)malloc(capacity*sizeof(int));
    int input;
    printf("////NOTE:Give a FULL STOP after entering all the elements////\n\nEnter the set: ");
    while(scanf("%d",&input)==1)
    {
        if (n==capacity)
        {
            set=(int*)realloc(set,capacity*2*sizeof(int));
        }
        set[n]=input;
        n++;
    }
int i,j;
for (i=0;i<n-1;i++)
{
    for (j=0;j<n-1-i;j++)
    {
        if(set[j]<set[j+1])
        {
            int temp;
            temp=set[j];
            set[j]=set[j+1];
            set[j+1]=temp;
        }
    }
}
printf("\nsorted DESCENDING order: ");
for (i=0;i<n;i++){
printf("%d",set[i]);
if (i<n-1){printf(">");}
}
for (i=0;i<n-1;i++)
{
    for (j=0;j<n-1-i;j++)
    {
        if (set[j]>set[j+1])
        {
            int temp;
            temp=set[j];
            set[j]=set[j+1];
            set[j+1]=temp;
        }
    }
}
printf("\nsorted ASCENDING order: ");
for (i=0;i<n;i++)
{
    printf("%d",set[i]);
    if (i<n-1){printf("<");}
}
    free(set);
    printf("\n\n");

}
