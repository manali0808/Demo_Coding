#include <stdio.h>

// Function declaration (using 'long long' because factorials grow large quickly)
long long findFactorial(int n);

int main() {
    int num;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    // Function call inside printf
    printf("Factorial of %d = %lld\n", num, findFactorial(num));

    return 0;
}

// Function definition
long long findFactorial(int n) {
    long long fact = 1;

    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }

    return fact;
}
