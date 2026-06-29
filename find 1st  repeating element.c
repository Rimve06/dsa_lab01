#include<stdio.h>
#include<stdlib.h>
int main()
{
    printf("NOTE:Give // when you finish giving the inputs\n\nENTER:");
    int capacity;int *arr=(int*)malloc(capacity*sizeof(int));
    int count=0;
    int input;
    capacity=2;
    while(scanf("%d",&input)==1)
    {
        if(capacity==count)
        {
            capacity*=2;
            arr=(int*)realloc(arr,capacity*sizeof(int));
        }
        arr[count]=input;
        count++;}
        int found=0;
        int *counted=(int*)malloc(count*sizeof(int));
        int i ,j;
        for(i=0;i<count;i++)
        {
            counted[i]=0;
        }
        printf("1ST REPEATING ELEMENT: ");

        for(i=0;i<count;i++)
        {
            for(j=i+1;j<count;j++)
            {
                if(arr[i]==arr[j])
                {
                    found=1;
                    counted[i]++;
                    counted[j]++;
                }
            }
            if(found==1)
            {
                printf("%d repeated for %d times",arr[i],counted[i]);
                break;
            }
        }
        if(found==0)
        {
            printf("INVALID");
        }
       printf("\n\n");
        free(arr);
        free(counted);

}
