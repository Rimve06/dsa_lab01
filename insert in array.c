#include<stdio.h>
#include<stdlib.h>
int main()
{   printf("NOTE:Give // after finishing giving inputs\n\nENTER ARRAY : ");
//ARRAY

    int n=0;
    int capacity=1;
    int *arr=(int*)malloc(capacity*sizeof(int));
    int input;
    while (scanf("%d",&input)==1)
    {
        if (n==capacity)
        { capacity*=2;
           arr=(int*)realloc(arr,capacity*sizeof(int));
        }
        arr[n]=input;
        n++;
    }
    while (getchar() != '\n');
    printf("ENTER ELEMENT: ");
    int x;
    scanf("%d",&x);
    int p;
    printf("Enter the POSITION NUMBER in which you want to insert element: ");
    scanf("%d",&p);
    int pos=p-1;
    int *out=(int*)malloc((n+1)*sizeof(int));
    int i;

      for (int i = 0; i < (n + 1); i++) {
        if (i < pos) {
            out[i] = arr[i];
        } else if (i == pos) {
            out[i] = x;
        } else {
            out[i] = arr[i - 1];
        }
    }
    printf("NEW ARRAY: ");
    for(i=0;i<n+1;i++)
    {
        printf("%d ",out[i]);
    }
    printf("\n\n");
    free(arr);
    free(out);


}

