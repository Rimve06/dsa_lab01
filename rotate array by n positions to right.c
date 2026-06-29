#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i, n = 0;
    int capacity = 1;
    int *arr = (int *)malloc(capacity * sizeof(int));
    int input;

    printf("ENTER the SET (non-integer to stop): ");
    while (scanf("%d", &input) == 1)
    {
        if (n == capacity)
        {
            capacity *= 2;
            arr = (int *)realloc(arr, capacity * sizeof(int));
        }
        arr[n++] = input;
    }


    while (getchar() != '\n');


    int pos;
    printf("ENTER N (Rotation Count, 0 <= N <= %d): ", n);
    scanf("%d", &pos);


    if (pos < 0 || pos > n)
    {
        printf("Invalid rotation count.\n");
        free(arr);
        return 1;
    }

    int *array = (int *)malloc(pos * sizeof(int));


    for (i = 0; i < pos; i++)
    {
        array[i] = arr[n - pos + i];
    }


    for (i = n - 1; i >= pos; i--)
    {
        arr[i] = arr[i - pos];
    }


    for (i = 0; i < pos; i++)
    {
        arr[i] = array[i];
    }


    printf("ROTATED ARRAY: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n\n");


    free(arr);
    free(array);

    return 0;
}
