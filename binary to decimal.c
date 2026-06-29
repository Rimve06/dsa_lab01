#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <math.h>

int main() {
    printf("NOTE: Give // while finishing giving input\n\nEnter BINARY NUMBER WITH DECIMAL POINT: ");

    int count = 0;
    int capacity = 1;
    char *st = (char *)malloc(capacity * sizeof(char));
    int input;

    // Read input until '/'
    while ((input = getchar()) != '/') {
        if (count == capacity) {
            capacity = 2 * capacity;
            st = (char *)realloc(st, capacity * sizeof(char));
        }
        st[count++] = input;
    }
    st[count] = '\0';

    // Skip characters until newline
    while (getchar() != '\n');

    // Remove unnecessary characters
    int i = 0, j = 0;
    char *str = (char *)malloc((count + 1) * sizeof(char));
    for (i = 0; i < count; i++) {
        if (isdigit(st[i]) || st[i] == '.') {
            str[j++] = st[i];
        }
    }
    str[j] = '\0';

    free(st); // Free memory allocated for the original string

    char *token1 = NULL, *token2 = NULL;
    char *token = strtok(str, ".");
    i = 0; // Reset i for token processing
    while (token != NULL && i < 2) {
        // Dynamically allocate memory for each token
        if (i == 0) {
            token1 = (char *)malloc((strlen(token) + 1) * sizeof(char));  // +1 for null terminator
            if (token1 != NULL) {
                strcpy(token1, token);  // Copy the token to token1
            }
        } else if (i == 1) {
            token2 = (char *)malloc((strlen(token) + 1) * sizeof(char));  // +1 for null terminator
            if (token2 != NULL) {
                strcpy(token2, token);  // Copy the token to token2
            }
        }
        i++;
        token = strtok(NULL, ".");
    }

    // Handle case where there is no decimal point
    if (i == 1) {
        token2 = NULL; // No decimal part
    }

    // ALGORITHM FOR CONVERSION
    // BEFORE DECIMAL POINT
    double sum = 0;
    int x = strlen(token1);
    for (i = 0; i < x; i++) {
        int p = token1[i] - '0';
        sum += p * pow(2, x - 1 - i);
    }

    // AFTER DECIMAL POINT - TOKEN 2
    double s = 0;
    if (token2 != NULL) {
        int y = strlen(token2);
        for (i = 1; i <= y; i++) {
            int q = token2[i - 1] - '0';
            s += q * pow(2, -i);
        }
    }

    printf("DECIMAL OUTPUT: %lf\n\n", sum + s);

    // Free allocated memory
    free(token1);
    free(token2);
    free(str);

    return 0;
}
