#include <stdio.h>

void hanoi(int n, char src, char des, char aux) {
    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", src, des);
        return;
    }

    // Move top n-1 disks from src to aux, using des as a temporary peg
    hanoi(n - 1, src, aux, des);

    // Move the nth disk from src to des
    printf("Move disk %d from %c to %c\n", n, src, des);

    // Move the n-1 disks from aux to des, using src as a temporary peg
    hanoi(n - 1, aux, des, src);
}

int main() {
    int n = 4; // Number of disks
    hanoi(n, 'A', 'C', 'B'); // A is src, C is des, B is aux
    return 0;
}
