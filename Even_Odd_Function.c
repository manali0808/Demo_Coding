#include <stdio.h>

// Function declaration ('void' means it returns nothing)
void checkEvenOdd(int num);

int main() {
    int number;
    printf("Enter the number you want to ckeck:");
    scanf("%d",&number);

    // Function call
    checkEvenOdd(number);

    return 0;
}

// Function definition
void checkEvenOdd(int num) {
    if (num % 2 == 0) {
        printf("%d is Even.\n", num);
    } else {
        printf("%d is Odd.\n", num);
    }
}
