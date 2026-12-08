#include <stdio.h>

// '*' tells C that 'ptr' will catch a memory address, not a normal number
void changeNumber(int *ptr);

int main() {
    int x = 10;
    
    // '&x' sends the actual memory address of x
    changeNumber(&x); 
    
    // x in main() HAS CHANGED to 99!
    printf("In main(): x = %d\n", x); 
    return 0;
}

void changeNumber(int *ptr) {
    *ptr = 99; // Go to the address stored in 'ptr' and change the value to 99
    printf("Inside function: *ptr = %d\n", *ptr);
}
