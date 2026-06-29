#include<stdio.h>
int main()
{
    printf("Enter the 'N' term: ");
    int i,n;
    scanf("%d",&n);
    int sum=0;
    int arr[n];
    arr[0]=0;
    arr[1]=1;
for (i=2;i<n;i++)
{
   arr[i]=arr[i-1] +arr[i-2];
}
 printf("\n1st %d FIBONACCI SERIES NUMBER: ",n);
for(i=0;i<n;i++)
{
    printf("%d ",arr[i]);
}
printf("\n\n\n");

}
