#include<stdio.h>
#include<stdlib.h>

int main() {
    printf("Enter: ");
    int n;
    int count = 0;
    int capacity = 1;
    int *arr = (int*)malloc(capacity * sizeof(int));

    scanf("%d", &n);
    int i = 0;

    while (n > 0) {
        if (count == capacity) {
            capacity *= 2;
            arr = (int*)realloc(arr, capacity * sizeof(int));
        }

        arr[i] = n % 2;  // Store the remainder (0 or 1) in the array
        n = n / 2;       // Update n to be the quotient of n / 2
        i++;
        count++;
    }

    // Reverse the array to get the correct binary number
    for (i = 0; i < count / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[count - 1 - i];
        arr[count - 1 - i] = temp;
    }

    printf("BINARY NUMBER: ");
    for (i = 0; i < count; i++) {
        printf("%d", arr[i]);
    }
    printf("\n");

    free(arr);  // Free the allocated memory
    return 0;
}
