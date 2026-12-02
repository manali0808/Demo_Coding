#include <stdio.h>

// Function declaration (accepts memory addresses via pointers)
void swapNumbers(int *a, int *b);

int main() {
    int x = 10, y = 25;

    printf("Before swap: x = %d, y = %d\n", x, y);

    // Pass the memory addresses of x and y using '&'
    swapNumbers(&x, &y);

    printf("After swap:  x = %d, y = %d\n", x, y);

    return 0;
}

// Function definition
void swapNumbers(int *a, int *b) {
    int temp = *a; // Store the value at address 'a'
    *a = *b;       // Put the value at address 'b' into address 'a'
    *b = temp;     // Put the saved value into address 'b'
}
