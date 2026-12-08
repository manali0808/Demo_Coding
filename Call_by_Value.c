#include <stdio.h>

void changeNumber(int num);

int main() {
    int x = 10;
    
    changeNumber(x); // Sends a COPY of x (10)
    
    // x in main() is STILL 10!
    printf("In main(): x = %d\n", x); 
    return 0;
}

void changeNumber(int num) {
    num = 99; // Only changes the local copy 'num'
    printf("Inside function: num = %d\n", num);
}
