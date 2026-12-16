#include <stdio.h>

void countdown(int n);

int main() {
    countdown(3); // Start at 3
    return 0;
}

void countdown(int n) {
    // 1. BASE CASE: Stop when n reaches 0
    if (n == 0) {
        printf("Blast off!!\n");
        return; // Stops the function from calling itself again
    }

    // 2. DO THE WORK & RECURSIVE CALL
    printf("%d...\n", n);
    countdown(n - 1); // Calls itself with a smaller number
}
